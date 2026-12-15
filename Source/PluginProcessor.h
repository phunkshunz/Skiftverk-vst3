#pragma once
#include <JuceHeader.h>

class SkiftverkAudioProcessor final : public juce::AudioProcessor
{
public:
    SkiftverkAudioProcessor();
    ~SkiftverkAudioProcessor() override = default;

    void prepareToPlay(double sampleRate, int samplesPerBlock) override;
    void releaseResources() override {}
    bool isBusesLayoutSupported(const BusesLayout& layouts) const override;
    void processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&) override;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override { return true; }
    const juce::String getName() const override { return JucePlugin_Name; }
    bool acceptsMidi() const override { return true; }
    bool producesMidi() const override { return true; }
    bool isMidiEffect() const override { return false; }
    double getTailLengthSeconds() const override { return 1.0; }
    int getNumPrograms() override { return 1; }
    int getCurrentProgram() override { return 0; }
    void setCurrentProgram(int) override {}
    const juce::String getProgramName(int) override { return "Init"; }
    void changeProgramName(int, const juce::String&) override {}
    void getStateInformation(juce::MemoryBlock&) override;
    void setStateInformation(const void*, int) override;

    juce::AudioProcessorValueTreeState parameters;
    static juce::AudioProcessorValueTreeState::ParameterLayout createParameterLayout();

private:
    double sr = 44100.0;
    double phaseA = 0.0, phaseB = 0.0;
    float filterState = 0.0f, filter2 = 0.0f, dcIn = 0.0f, dcOut = 0.0f;
    juce::SmoothedValue<float> smoothCutoff, smoothLevel;
    float decim1 = 0, decim2 = 0, decim3 = 0, decim4 = 0;
    float heldNote = 48.0f;
    float envelope = 0.0f;
    int gateSamples = 0;
    uint32_t shiftRegister = 0x5A39B1u;
    int step = 0;
    double clockPhase = 0.0;
    juce::Random random;
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(SkiftverkAudioProcessor)
};
