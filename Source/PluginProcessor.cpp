#include "PluginProcessor.h"
#include "PluginEditor.h"

SkiftverkAudioProcessor::SkiftverkAudioProcessor()
 : AudioProcessor(BusesProperties().withOutput("Output", juce::AudioChannelSet::stereo(), true)),
   parameters(*this, nullptr, "SKIFTVERK_STATE", createParameterLayout()) {}

juce::AudioProcessorValueTreeState::ParameterLayout SkiftverkAudioProcessor::createParameterLayout()
{
    using P = juce::AudioProcessorValueTreeState;
    std::vector<std::unique_ptr<juce::RangedAudioParameter>> p;
    auto add = [&p](const char* id, const char* name, float lo, float hi, float def, float skew = 1.0f)
    { p.push_back(std::make_unique<juce::AudioParameterFloat>(id, name,
          juce::NormalisableRange<float>(lo, hi, 0.001f, skew), def)); };
    add("cutoff", "CUTOFF", 35.0f, 16000.0f, 1200.0f, 0.35f);
    add("res", "RESONANCE", 0.0f, 0.96f, 0.25f);
    add("drive", "DRIVE", 0.0f, 1.0f, 0.18f);
    add("mix", "OSC MIX", 0.0f, 1.0f, 0.5f);
    add("fm", "FM", 0.0f, 1.0f, 0.0f);
    add("rate", "CLOCK", 0.125f, 8.0f, 1.0f);
    add("length", "LENGTH", 4.0f, 64.0f, 31.0f);
    add("level", "OUTPUT", 0.0f, 1.0f, 0.75f);
    return {p.begin(), p.end()};
}

void SkiftverkAudioProcessor::prepareToPlay(double sampleRate, int maxBlock)
{
    sr = sampleRate;
    phaseA = phaseB = clockPhase = 0.0;
    filterState = envelope = 0.0f;
    gateSamples = 0;
    filter2 = dcIn = dcOut = 0;
    smoothCutoff.reset(sr * 4, 0.02); smoothCutoff.setCurrentAndTargetValue(parameters.getRawParameterValue("cutoff")->load());
    smoothLevel.reset(sr, 0.02); smoothLevel.setCurrentAndTargetValue(0);
    juce::ignoreUnused(maxBlock); decim1 = decim2 = decim3 = decim4 = 0;
    setLatencySamples(0);
}

bool SkiftverkAudioProcessor::isBusesLayoutSupported(const BusesLayout& layouts) const
{
    return layouts.getMainOutputChannelSet() == juce::AudioChannelSet::mono()
        || layouts.getMainOutputChannelSet() == juce::AudioChannelSet::stereo();
}

void SkiftverkAudioProcessor::processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi)
{
    juce::ScopedNoDenormals noDenormals;
    const int n = buffer.getNumSamples();
    auto* outL = buffer.getWritePointer(0);
    auto* outR = buffer.getNumChannels() > 1 ? buffer.getWritePointer(1) : nullptr;
    const float cutoff = parameters.getRawParameterValue("cutoff")->load();
    const float resonance = parameters.getRawParameterValue("res")->load();
    const float drive = parameters.getRawParameterValue("drive")->load();
    const float mix = parameters.getRawParameterValue("mix")->load();
    const float fm = parameters.getRawParameterValue("fm")->load();
    const float rate = parameters.getRawParameterValue("rate")->load();
    const float length = parameters.getRawParameterValue("length")->load();
    const float level = parameters.getRawParameterValue("level")->load();

    double bpm = 120.0;
    if (auto* ph = getPlayHead())
        if (auto position = ph->getPosition())
            if (auto hostBpm = position->getBpm())
                bpm = *hostBpm;

    const double stepHz = juce::jlimit(0.1, 40.0, bpm / 60.0 * rate / 4.0);
    for (const auto metadata : midi)
    {
        const auto message = metadata.getMessage();
        if (message.isNoteOn())
        {
            heldNote = (float) message.getNoteNumber();
            envelope = juce::jmax(envelope, message.getFloatVelocity());
        }
    }

    smoothCutoff.setTargetValue(cutoff); smoothLevel.setTargetValue(level);
    const auto blep = [](double t, double dt) { if (t < dt) { t /= dt; return 2*t-t*t-1; } if (t > 1-dt) { t=(t-1)/dt; return t*t+2*t+1; } return 0.0; };

    for (int i = 0; i < n; ++i)
    {
        clockPhase += stepHz / sr;
        if (clockPhase >= 1.0)
        {
            clockPhase -= 1.0;
            const uint32_t feedback = ((shiftRegister >> 30) ^ (shiftRegister >> 27)) & 1u;
            shiftRegister = ((shiftRegister << 1) | feedback) & 0x7fffffffu;
            step = (step + 1) % juce::jmax(1, (int) length);
            const int bit = (int) ((shiftRegister >> (step % 31)) & 1u);
            heldNote = 42.0f + (float) ((shiftRegister >> 8) & 0x7fu) * 0.22f;
            if (bit != 0) envelope = 1.0f;
        }

        const double hz = juce::MidiMessage::getMidiNoteInHertz((int) juce::jlimit(0.0f, 127.0f, heldNote));
        const double da = juce::jlimit(0.000001, 0.45, hz / (sr*4)), db = juce::jlimit(0.000001, 0.45, hz*1.498307 / (sr*4));
        for (int sub=0; sub<4; ++sub)
        {
            phaseA += da; phaseA -= std::floor(phaseA);
            phaseB += db; phaseB -= std::floor(phaseB);
            const float a = float(2*phaseA-1-blep(phaseA,da));
            const float b = float(2*phaseB-1-blep(phaseB,db));
            const float x = a*(1-mix)+b*mix + fm*a*std::sin(float(phaseB*juce::MathConstants<double>::twoPi));
            const float g = 1-std::exp(-juce::MathConstants<float>::twoPi*juce::jlimit(20.f,float(sr*.42),smoothCutoff.getNextValue())/float(sr*4));
            const float input = std::tanh(x*(1+drive*8)-resonance*3.5f*filter2);
            filterState += g*(input-std::tanh(filterState));
            filter2 += g*(std::tanh(filterState)-std::tanh(filter2));
            const float y = std::tanh(filter2*1.5f);
            decim1 += .45f*(y-decim1); decim2 += .45f*(decim1-decim2);
            decim3 += .45f*(decim2-decim3); decim4 += .45f*(decim3-decim4);
        }
        envelope *= std::exp(-1.0f/float(sr*.35));
        const float raw = decim4*envelope*smoothLevel.getNextValue()*.65f;
        const float sample = raw-dcIn+0.995f*dcOut;
        dcIn=raw; dcOut=sample;
        outL[i] = sample;
        if (outR) outR[i] = sample;
    }
}

void SkiftverkAudioProcessor::getStateInformation(juce::MemoryBlock& dest)
{
    auto state = parameters.copyState();
    std::unique_ptr<juce::XmlElement> xml(state.createXml());
    copyXmlToBinary(*xml, dest);
}
void SkiftverkAudioProcessor::setStateInformation(const void* data, int size)
{
    std::unique_ptr<juce::XmlElement> xml(getXmlFromBinary(data, size));
    if (xml && xml->hasTagName(parameters.state.getType()))
        parameters.replaceState(juce::ValueTree::fromXml(*xml));
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new SkiftverkAudioProcessor();
}
