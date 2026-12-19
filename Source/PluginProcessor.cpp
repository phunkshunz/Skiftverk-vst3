#include "PluginProcessor.h"
#include "PluginEditor.h"

SkiftverkAudioProcessor::SkiftverkAudioProcessor()
    : AudioProcessor(BusesProperties().withOutput(
          "Output", juce::AudioChannelSet::stereo(), true)),
      parameters(*this, nullptr, "SKIFTVERK_STATE", createParameterLayout()) {
  for(int j=0;j<8;++j)selectors[j]=parameters.getRawParameterValue("selector"+juce::String(j));
  museMode=parameters.getRawParameterValue("muse");
  ironMode=parameters.getRawParameterValue("iron");
  ptr_seed = parameters.getRawParameterValue("seed");
  ptr_tap1 = parameters.getRawParameterValue("tap1");
  ptr_tap2 = parameters.getRawParameterValue("tap2");
  ptr_xnor = parameters.getRawParameterValue("xnor");
  ptr_loop = parameters.getRawParameterValue("loop");
  ptr_freeze = parameters.getRawParameterValue("freeze");
  ptr_reset = parameters.getRawParameterValue("reset");
  ptr_reseed = parameters.getRawParameterValue("reseed");
  ptr_mutation = parameters.getRawParameterValue("mutation");
  ptr_clock = parameters.getRawParameterValue("clock");
  ptr_rate = parameters.getRawParameterValue("rate");
  ptr_divide = parameters.getRawParameterValue("divide");
  ptr_multiply = parameters.getRawParameterValue("multiply");
  ptr_tempo = parameters.getRawParameterValue("tempo");
  ptr_length = parameters.getRawParameterValue("length");
  ptr_bit1 = parameters.getRawParameterValue("bit1");
  ptr_bit2 = parameters.getRawParameterValue("bit2");
  ptr_bit3 = parameters.getRawParameterValue("bit3");
  ptr_bit4 = parameters.getRawParameterValue("bit4");
  ptr_interval1 = parameters.getRawParameterValue("interval1");
  ptr_interval2 = parameters.getRawParameterValue("interval2");
  ptr_interval3 = parameters.getRawParameterValue("interval3");
  ptr_interval4 = parameters.getRawParameterValue("interval4");
  ptr_binary = parameters.getRawParameterValue("binary");
  ptr_root = parameters.getRawParameterValue("root");
  ptr_scale = parameters.getRawParameterValue("scale");
  ptr_octaves = parameters.getRawParameterValue("octaves");
  ptr_transpose = parameters.getRawParameterValue("transpose");
  ptr_span = parameters.getRawParameterValue("span");
  ptr_gate = parameters.getRawParameterValue("gate");
  ptr_accent = parameters.getRawParameterValue("accent");
  ptr_chance = parameters.getRawParameterValue("chance");
  ptr_restBit = parameters.getRawParameterValue("restBit");
  ptr_wave1 = parameters.getRawParameterValue("wave1");
  ptr_oct1 = parameters.getRawParameterValue("oct1");
  ptr_semi1 = parameters.getRawParameterValue("semi1");
  ptr_fine1 = parameters.getRawParameterValue("fine1");
  ptr_gain1 = parameters.getRawParameterValue("gain1");
  ptr_pw1 = parameters.getRawParameterValue("pw1");
  ptr_pwm1 = parameters.getRawParameterValue("pwm1");
  ptr_drift1 = parameters.getRawParameterValue("drift1");
  ptr_wave2 = parameters.getRawParameterValue("wave2");
  ptr_oct2 = parameters.getRawParameterValue("oct2");
  ptr_semi2 = parameters.getRawParameterValue("semi2");
  ptr_fine2 = parameters.getRawParameterValue("fine2");
  ptr_gain2 = parameters.getRawParameterValue("gain2");
  ptr_pw2 = parameters.getRawParameterValue("pw2");
  ptr_pwm2 = parameters.getRawParameterValue("pwm2");
  ptr_drift2 = parameters.getRawParameterValue("drift2");
  ptr_hard = parameters.getRawParameterValue("hard");
  ptr_fm = parameters.getRawParameterValue("fm");
  ptr_mix = parameters.getRawParameterValue("mix");
  ptr_noise = parameters.getRawParameterValue("noise");
  ptr_cutoff = parameters.getRawParameterValue("cutoff");
  ptr_res = parameters.getRawParameterValue("res");
  ptr_drive = parameters.getRawParameterValue("drive");
  ptr_band = parameters.getRawParameterValue("band");
  ptr_slew = parameters.getRawParameterValue("slew");
  ptr_bias = parameters.getRawParameterValue("bias");
  ptr_env = parameters.getRawParameterValue("env");
  ptr_compression = parameters.getRawParameterValue("compression");
  ptr_a1 = parameters.getRawParameterValue("a1");
  ptr_d1 = parameters.getRawParameterValue("d1");
  ptr_s1 = parameters.getRawParameterValue("s1");
  ptr_r1 = parameters.getRawParameterValue("r1");
  ptr_a2 = parameters.getRawParameterValue("a2");
  ptr_d2 = parameters.getRawParameterValue("d2");
  ptr_s2 = parameters.getRawParameterValue("s2");
  ptr_r2 = parameters.getRawParameterValue("r2");
  ptr_velocity = parameters.getRawParameterValue("velocity");
  ptr_retrigger = parameters.getRawParameterValue("retrigger");
  ptr_speed = parameters.getRawParameterValue("speed");
  ptr_source1 = parameters.getRawParameterValue("source1");
  ptr_dest1 = parameters.getRawParameterValue("dest1");
  ptr_amount1 = parameters.getRawParameterValue("amount1");
  ptr_source2 = parameters.getRawParameterValue("source2");
  ptr_dest2 = parameters.getRawParameterValue("dest2");
  ptr_amount2 = parameters.getRawParameterValue("amount2");
  ptr_source3 = parameters.getRawParameterValue("source3");
  ptr_dest3 = parameters.getRawParameterValue("dest3");
  ptr_amount3 = parameters.getRawParameterValue("amount3");
  ptr_source4 = parameters.getRawParameterValue("source4");
  ptr_dest4 = parameters.getRawParameterValue("dest4");
  ptr_amount4 = parameters.getRawParameterValue("amount4");
  ptr_level = parameters.getRawParameterValue("level");
  ptr_channel = parameters.getRawParameterValue("channel");
  ptr_cc = parameters.getRawParameterValue("cc");
  ptr_ccIn = parameters.getRawParameterValue("ccIn");
  ptr_send = parameters.getRawParameterValue("send");
}

juce::AudioProcessorValueTreeState::ParameterLayout
SkiftverkAudioProcessor::createParameterLayout() {
  using P = juce::AudioProcessorValueTreeState;
  std::vector<std::unique_ptr<juce::RangedAudioParameter>> p;
  auto add = [&p](const char *id, const char *name, float lo, float hi,
                  float def, float skew = 1.0f) {
    p.push_back(std::make_unique<juce::AudioParameterFloat>(
        id, name, juce::NormalisableRange<float>(lo, hi, 0.001f, skew), def));
  };
  add("cutoff", "CUTOFF", 35.0f, 16000.0f, 1200.0f, 0.35f);
  add("res", "RESONANCE", 0.0f, 0.96f, 0.25f);
  add("drive", "DRIVE", 0.0f, 1.0f, 0.18f);
  add("mix", "OSC MIX", 0.0f, 1.0f, 0.5f);
  add("fm", "FM", 0.0f, 1.0f, 0.0f);
  add("rate", "CLOCK", 0.125f, 8.0f, 1.0f);
  add("length", "LENGTH", 4.0f, 64.0f, 31.0f);
  add("level", "OUTPUT", 0.0f, 1.0f, 0.75f);
  auto &params = p;
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"seed", 1}, "Seed",
      juce::NormalisableRange<float>(1.0f, 65535.0f, 1.0f), 57.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"tap1", 1}, "Tap A",
      juce::NormalisableRange<float>(1.0f, 31.0f, 1.0f), 31.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"tap2", 1}, "Tap B",
      juce::NormalisableRange<float>(1.0f, 31.0f, 1.0f), 28.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"xnor", 1}, "XNOR",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"loop", 1}, "Loop",
      juce::NormalisableRange<float>(0.0f, 3.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"freeze", 1}, "Freeze",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"reset", 1}, "Reset edge",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"reseed", 1}, "Reseed edge",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"mutation", 1}, "Mutation",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"clock", 1}, "Clock",
      juce::NormalisableRange<float>(0.0f, 2.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"divide", 1}, "Divide",
      juce::NormalisableRange<float>(1.0f, 16.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"multiply", 1}, "Multiply",
      juce::NormalisableRange<float>(1.0f, 16.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"tempo", 1}, "Free BPM",
      juce::NormalisableRange<float>(20.0f, 300.0f, 0.001f), 120.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"bit1", 1}, "Theme 1",
      juce::NormalisableRange<float>(1.0f, 31.0f, 1.0f), 3.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"bit2", 1}, "Theme 2",
      juce::NormalisableRange<float>(1.0f, 31.0f, 1.0f), 6.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"bit3", 1}, "Theme 3",
      juce::NormalisableRange<float>(1.0f, 31.0f, 1.0f), 9.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"bit4", 1}, "Theme 4",
      juce::NormalisableRange<float>(1.0f, 31.0f, 1.0f), 12.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"interval1", 1}, "Interval A",
      juce::NormalisableRange<float>(-24.0f, 24.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"interval2", 1}, "Interval B",
      juce::NormalisableRange<float>(-24.0f, 24.0f, 1.0f), 2.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"interval3", 1}, "Interval C",
      juce::NormalisableRange<float>(-24.0f, 24.0f, 1.0f), 4.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"interval4", 1}, "Interval D",
      juce::NormalisableRange<float>(-24.0f, 24.0f, 1.0f), 8.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"binary", 1}, "Binary",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"root", 1}, "Root MIDI",
      juce::NormalisableRange<float>(0.0f, 108.0f, 1.0f), 36.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"scale", 1}, "Scale",
      juce::NormalisableRange<float>(0.0f, 4.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"octaves", 1}, "Octaves",
      juce::NormalisableRange<float>(1.0f, 6.0f, 1.0f), 2.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"transpose", 1}, "Transpose",
      juce::NormalisableRange<float>(-24.0f, 24.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"span", 1}, "Range",
      juce::NormalisableRange<float>(1.0f, 72.0f, 1.0f), 24.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"gate", 1}, "Gate",
      juce::NormalisableRange<float>(0.01f, 1.0f, 0.001f), 0.6f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"accent", 1}, "Accent",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.35f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"chance", 1}, "Probability",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"restBit", 1}, "Rest bit",
      juce::NormalisableRange<float>(0.0f, 31.0f, 1.0f), 3.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"wave1", 1}, "VCO 1 Wave",
      juce::NormalisableRange<float>(0.0f, 3.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"oct1", 1}, "VCO 1 Oct",
      juce::NormalisableRange<float>(-3.0f, 3.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"semi1", 1}, "VCO 1 Semi",
      juce::NormalisableRange<float>(-12.0f, 12.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"fine1", 1}, "VCO 1 Cents",
      juce::NormalisableRange<float>(-100.0f, 100.0f, 0.1f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"gain1", 1}, "VCO 1 Level",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"pw1", 1}, "VCO 1 Width",
      juce::NormalisableRange<float>(0.05f, 0.95f, 0.001f), 0.5f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"pwm1", 1}, "VCO 1 PWM",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"drift1", 1}, "VCO 1 Drift",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.12f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"wave2", 1}, "VCO 2 Wave",
      juce::NormalisableRange<float>(0.0f, 3.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"oct2", 1}, "VCO 2 Oct",
      juce::NormalisableRange<float>(-3.0f, 3.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"semi2", 1}, "VCO 2 Semi",
      juce::NormalisableRange<float>(-12.0f, 12.0f, 1.0f), 7.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"fine2", 1}, "VCO 2 Cents",
      juce::NormalisableRange<float>(-100.0f, 100.0f, 0.1f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"gain2", 1}, "VCO 2 Level",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"pw2", 1}, "VCO 2 Width",
      juce::NormalisableRange<float>(0.05f, 0.95f, 0.001f), 0.5f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"pwm2", 1}, "VCO 2 PWM",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"drift2", 1}, "VCO 2 Drift",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.12f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"hard", 1}, "Hard sync",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"noise", 1}, "Noise",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"band", 1}, "Band pass",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"slew", 1}, "Slew",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.45f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"bias", 1}, "Bias",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.25f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"env", 1}, "Env octaves",
      juce::NormalisableRange<float>(-6.0f, 6.0f, 0.001f), 2.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"compression", 1}, "Compression",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.3f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"a1", 1}, "Amp Attack",
      juce::NormalisableRange<float>(0.0f, 5.0f, 0.001f), 0.005f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"d1", 1}, "Amp Decay",
      juce::NormalisableRange<float>(0.0f, 5.0f, 0.001f), 0.25f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"s1", 1}, "Amp Sustain",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.4f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"r1", 1}, "Amp Release",
      juce::NormalisableRange<float>(0.0f, 5.0f, 0.001f), 0.15f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"a2", 1}, "Filter Attack",
      juce::NormalisableRange<float>(0.0f, 5.0f, 0.001f), 0.005f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"d2", 1}, "Filter Decay",
      juce::NormalisableRange<float>(0.0f, 5.0f, 0.001f), 0.25f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"s2", 1}, "Filter Sustain",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.4f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"r2", 1}, "Filter Release",
      juce::NormalisableRange<float>(0.0f, 5.0f, 0.001f), 0.15f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"velocity", 1}, "Velocity",
      juce::NormalisableRange<float>(0.0f, 1.0f, 0.001f), 0.8f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"retrigger", 1}, "Retrigger",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"speed", 1}, "LFO Hz",
      juce::NormalisableRange<float>(0.01f, 30.0f, 0.001f), 0.3f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"source1", 1}, "Source 1",
      juce::NormalisableRange<float>(0.0f, 47.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"dest1", 1}, "Target 1",
      juce::NormalisableRange<float>(0.0f, 10.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"amount1", 1}, "Depth 1",
      juce::NormalisableRange<float>(-1.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"source2", 1}, "Source 2",
      juce::NormalisableRange<float>(0.0f, 47.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"dest2", 1}, "Target 2",
      juce::NormalisableRange<float>(0.0f, 10.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"amount2", 1}, "Depth 2",
      juce::NormalisableRange<float>(-1.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"source3", 1}, "Source 3",
      juce::NormalisableRange<float>(0.0f, 47.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"dest3", 1}, "Target 3",
      juce::NormalisableRange<float>(0.0f, 10.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"amount3", 1}, "Depth 3",
      juce::NormalisableRange<float>(-1.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"source4", 1}, "Source 4",
      juce::NormalisableRange<float>(0.0f, 47.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"dest4", 1}, "Target 4",
      juce::NormalisableRange<float>(0.0f, 10.0f, 1.0f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"amount4", 1}, "Depth 4",
      juce::NormalisableRange<float>(-1.0f, 1.0f, 0.001f), 0.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"channel", 1}, "MIDI Channel",
      juce::NormalisableRange<float>(1.0f, 16.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"cc", 1}, "CC out",
      juce::NormalisableRange<float>(0.0f, 119.0f, 1.0f), 74.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"ccIn", 1}, "CC in",
      juce::NormalisableRange<float>(0.0f, 119.0f, 1.0f), 1.0f));
  params.push_back(std::make_unique<juce::AudioParameterFloat>(
      juce::ParameterID{"send", 1}, "Send MIDI",
      juce::NormalisableRange<float>(0.0f, 1.0f, 1.0f), 1.0f));
  auto discrete=[&](juce::String id,juce::String label,float max,float initial){
    params.push_back(std::make_unique<juce::AudioParameterFloat>(
        juce::ParameterID{id,1},label,juce::NormalisableRange<float>(0,max,1),initial));
  };
  Controls defaults;
  for(int j=0;j<8;++j)discrete("selector"+juce::String(j),(j<4?"Muse Theme ":"Muse Interval ")+juce::String(1+j%4),39,defaults.selectors[j]);
  discrete("muse","Muse logic",1,0);
  discrete("iron","Iron feedback",1,0);
  return {params.begin(), params.end()};
}

void SkiftverkAudioProcessor::prepareToPlay(double sr, int block) {
  scope.prepare(sr);
  engine = {};
  engine.sr = sr;
  engine.reg.reset(uint32_t(readControls().seed));
  events.ensureSize(size_t(block) * 16 + 4096);
  phase = 1;
  heldKey=-1;
  lastSeed = 0;
  note = -1;
  wasPlaying = false;
}
bool SkiftverkAudioProcessor::isBusesLayoutSupported(
    const BusesLayout &l) const {
  auto out = l.getMainOutputChannelSet();
  return out == juce::AudioChannelSet::mono() ||
         out == juce::AudioChannelSet::stereo();
}
void SkiftverkAudioProcessor::processBlock(juce::AudioBuffer<float> &buffer,
                                           juce::MidiBuffer &midi) {
  juce::ScopedNoDenormals guard;
  auto p = readControls();
  int n = buffer.getNumSamples();
  events.clear();
  double bpm = p.tempo;
  bool playing = true;
  double ppq = 0;
  bool aligned = false;
  if (p.clock == 1)
    if (auto *ph = getPlayHead())
      if (auto pos = ph->getPosition()) {
        playing = pos->getIsPlaying();
        if (auto tempo = pos->getBpm())
          bpm = std::isfinite(*tempo) ? juce::jlimit(1., 999., *tempo) : 120.;
        if (auto beat = pos->getPpqPosition()) {
          ppq = *beat;
          aligned = std::isfinite(ppq);
        }
      }
  auto stop = [&](int i) {
    if (note >= 0)
      events.addEvent(juce::MidiMessage::noteOff(channel, note), i);
    note = -1;
    engine.off(p);
    remaining = 0;
  };
  const double ratio = p.rate * p.multiply / p.divide;
  const bool jump = playing && aligned && std::abs(ppq - expected) > .001;
  if (n && ((wasPlaying && !playing) || jump || (!p.send && note >= 0)))
    stop(0);
  if (p.seed != lastSeed || p.reset != resetEdge || p.reseed != reseedEdge ||
      jump || (playing && !wasPlaying)) {
    uint32_t seed = p.reseed != reseedEdge
                        ? uint32_t(engine.reg.rand01() * 65534) + 1
                        : uint32_t(p.seed);
    engine.reg.reset(seed);
    phase = 1;
    if (aligned) {
      double pos = ppq * ratio;
      phase = sk::wrap(pos);
      if (phase < 1e-6)
        phase = 1;
      engine.reg.seekFromReset(uint64_t(std::clamp(std::ceil(pos - 1e-6),0.,1.e15)),p);
    }
    lastSeed = p.seed;
    resetEdge = p.reset;
    reseedEdge = p.reseed;
  }
  auto restore = pending.exchange(0);
  if (restore & 0x80000000u) {
    engine.reg.bits = restore & 0x7fffffffu;
    engine.reg.pos = pendingPos.load();
    engine.reg.random = pendingRand.load();
    engine.reg.start = pendingStart.load();
  }
  wasPlaying = playing;
  expected = ppq + (playing ? n * bpm / (60 * engine.sr) : 0);
  float meter = 0;
  const int key=manualKey.load();
  const bool hold=paused.load();
  const bool advanceOnce=n>0 && oneStep.exchange(false);
  if(n>0 && key!=heldKey){
    stop(0);
    heldKey=key;
    if(key>=0)engine.trigger(key,.92f,p);
  }
  auto it = midi.begin();
  for (int i = 0; i < n; ++i) {
    if (remaining > 0 && --remaining == 0)
      stop(i);
    bool pulse = false;
    while (it != midi.end() && (*it).samplePosition <= i) {
      auto data = *it;
      ++it;
      if (data.numBytes > 3)
        continue;
      auto m = data.getMessage();
      if (m.isController() && m.getControllerNumber() == p.ccIn)
        engine.cc = m.getControllerValue() / 127.;
      if (m.isNoteOn()) {
        if (p.clock == 2)
          pulse = true;
        else
          engine.trigger(m.getNoteNumber(), m.getFloatVelocity(), p);
      }
      if ((m.isNoteOff() && m.getNoteNumber() == engine.pitch) ||
          m.isAllNotesOff() || m.isAllSoundOff())
        stop(i);
    }
    double hz =
        sk::clamp(bpm / 60 * ratio * std::exp2(engine.mod[10]), .01, 100);
    if (p.clock != 2 && playing && !hold && key<0) {
      if (phase >= 1) {
        phase -= 1;
        pulse = true;
      }
      phase += hz / engine.sr;
    }
    if ((pulse && !hold && key<0) || (advanceOnce && i==0)) {
      stop(i);
      engine.reg.advance(p);
      auto &reg = engine.reg;
      if ((!p.restBit || reg.bit(p.restBit)) &&
          reg.random / 4294967296.0 < p.chance) {
        const int pitch = reg.note(p);
        float velocity = reg.bit(1 + (reg.pos % int(p.length)) % 31)
                             ? 1.f
                             : 1 - p.accent * .85f;
        engine.trigger(pitch, velocity, p);
        remaining = std::max(
            1, int(engine.sr / hz * sk::clamp(p.gate + engine.mod[9], .01, 1)));
        if (p.send) {
          channel = int(p.channel);
          note = pitch;
          events.addEvent(juce::MidiMessage::noteOn(channel, note, velocity),
                          i);
          events.addEvent(juce::MidiMessage::controllerEvent(
                              channel, int(p.cc), int((reg.bits >> 8) & 127)),
                          i);
        }
      }
    }
    float sample = float(engine.run(p));
    scope.audio.push(sample);
    scope.control.push(engine.monitorLfo);
    meter = std::max(meter, std::abs(sample));
    for (int c = 0; c < buffer.getNumChannels(); c++)
      buffer.setSample(c, i, sample);
  }
  midi.clear();
  midi.addEvents(events, 0, n, 0);
  peak = meter;
  sounding=engine.amp.stage?int(engine.pitch):-1;
  lamps = engine.reg.bits;
  position = engine.reg.pos;
  randomState = engine.reg.random;
  origin = engine.reg.start;
}

void SkiftverkAudioProcessor::getStateInformation(juce::MemoryBlock &dest) {
  auto state = parameters.copyState();
  std::unique_ptr<juce::XmlElement> xml(state.createXml());
  xml->setAttribute("register", int(lamps.load()));
  xml->setAttribute("position", position.load());
  xml->setAttribute("rng", int(randomState.load()));
  xml->setAttribute("origin", int(origin.load()));
  copyXmlToBinary(*xml, dest);
}
void SkiftverkAudioProcessor::setStateInformation(const void *data, int size) {
  std::unique_ptr<juce::XmlElement> xml(getXmlFromBinary(data, size));
  if (xml && xml->hasTagName(parameters.state.getType())) {
    parameters.replaceState(juce::ValueTree::fromXml(*xml));
    pendingPos = juce::jlimit(0, 100000000, xml->getIntAttribute("position"));
    pendingRand = uint32_t(xml->getIntAttribute("rng", 1));
    pendingStart = uint32_t(xml->getIntAttribute("origin", 1));
    if (xml->hasAttribute("register"))
      pending = uint32_t(xml->getIntAttribute("register")) | 0x80000000u;
  }
}

juce::AudioProcessor *JUCE_CALLTYPE createPluginFilter() {
  return new SkiftverkAudioProcessor();
}

Controls SkiftverkAudioProcessor::readControls() const {
  Controls v;
  v.seed = ptr_seed->load(std::memory_order_relaxed);
  v.tap1 = ptr_tap1->load(std::memory_order_relaxed);
  v.tap2 = ptr_tap2->load(std::memory_order_relaxed);
  v.xnor = ptr_xnor->load(std::memory_order_relaxed);
  v.loop = ptr_loop->load(std::memory_order_relaxed);
  v.freeze = ptr_freeze->load(std::memory_order_relaxed);
  v.reset = ptr_reset->load(std::memory_order_relaxed);
  v.reseed = ptr_reseed->load(std::memory_order_relaxed);
  v.mutation = ptr_mutation->load(std::memory_order_relaxed);
  v.clock = ptr_clock->load(std::memory_order_relaxed);
  v.rate = ptr_rate->load(std::memory_order_relaxed);
  v.divide = ptr_divide->load(std::memory_order_relaxed);
  v.multiply = ptr_multiply->load(std::memory_order_relaxed);
  v.tempo = ptr_tempo->load(std::memory_order_relaxed);
  v.length = ptr_length->load(std::memory_order_relaxed);
  v.bit1 = ptr_bit1->load(std::memory_order_relaxed);
  v.bit2 = ptr_bit2->load(std::memory_order_relaxed);
  v.bit3 = ptr_bit3->load(std::memory_order_relaxed);
  v.bit4 = ptr_bit4->load(std::memory_order_relaxed);
  v.interval1 = ptr_interval1->load(std::memory_order_relaxed);
  v.interval2 = ptr_interval2->load(std::memory_order_relaxed);
  v.interval3 = ptr_interval3->load(std::memory_order_relaxed);
  v.interval4 = ptr_interval4->load(std::memory_order_relaxed);
  v.binary = ptr_binary->load(std::memory_order_relaxed);
  v.root = ptr_root->load(std::memory_order_relaxed);
  v.scale = ptr_scale->load(std::memory_order_relaxed);
  v.octaves = ptr_octaves->load(std::memory_order_relaxed);
  v.transpose = ptr_transpose->load(std::memory_order_relaxed);
  v.span = ptr_span->load(std::memory_order_relaxed);
  v.gate = ptr_gate->load(std::memory_order_relaxed);
  v.accent = ptr_accent->load(std::memory_order_relaxed);
  v.chance = ptr_chance->load(std::memory_order_relaxed);
  v.restBit = ptr_restBit->load(std::memory_order_relaxed);
  v.wave1 = ptr_wave1->load(std::memory_order_relaxed);
  v.oct1 = ptr_oct1->load(std::memory_order_relaxed);
  v.semi1 = ptr_semi1->load(std::memory_order_relaxed);
  v.fine1 = ptr_fine1->load(std::memory_order_relaxed);
  v.gain1 = ptr_gain1->load(std::memory_order_relaxed);
  v.pw1 = ptr_pw1->load(std::memory_order_relaxed);
  v.pwm1 = ptr_pwm1->load(std::memory_order_relaxed);
  v.drift1 = ptr_drift1->load(std::memory_order_relaxed);
  v.wave2 = ptr_wave2->load(std::memory_order_relaxed);
  v.oct2 = ptr_oct2->load(std::memory_order_relaxed);
  v.semi2 = ptr_semi2->load(std::memory_order_relaxed);
  v.fine2 = ptr_fine2->load(std::memory_order_relaxed);
  v.gain2 = ptr_gain2->load(std::memory_order_relaxed);
  v.pw2 = ptr_pw2->load(std::memory_order_relaxed);
  v.pwm2 = ptr_pwm2->load(std::memory_order_relaxed);
  v.drift2 = ptr_drift2->load(std::memory_order_relaxed);
  v.hard = ptr_hard->load(std::memory_order_relaxed);
  v.fm = ptr_fm->load(std::memory_order_relaxed);
  v.mix = ptr_mix->load(std::memory_order_relaxed);
  v.noise = ptr_noise->load(std::memory_order_relaxed);
  v.cutoff = ptr_cutoff->load(std::memory_order_relaxed);
  v.res = ptr_res->load(std::memory_order_relaxed);
  v.drive = ptr_drive->load(std::memory_order_relaxed);
  v.band = ptr_band->load(std::memory_order_relaxed);
  v.slew = ptr_slew->load(std::memory_order_relaxed);
  v.bias = ptr_bias->load(std::memory_order_relaxed);
  v.env = ptr_env->load(std::memory_order_relaxed);
  v.compression = ptr_compression->load(std::memory_order_relaxed);
  v.a1 = ptr_a1->load(std::memory_order_relaxed);
  v.d1 = ptr_d1->load(std::memory_order_relaxed);
  v.s1 = ptr_s1->load(std::memory_order_relaxed);
  v.r1 = ptr_r1->load(std::memory_order_relaxed);
  v.a2 = ptr_a2->load(std::memory_order_relaxed);
  v.d2 = ptr_d2->load(std::memory_order_relaxed);
  v.s2 = ptr_s2->load(std::memory_order_relaxed);
  v.r2 = ptr_r2->load(std::memory_order_relaxed);
  v.velocity = ptr_velocity->load(std::memory_order_relaxed);
  v.retrigger = ptr_retrigger->load(std::memory_order_relaxed);
  v.speed = ptr_speed->load(std::memory_order_relaxed);
  v.source1 = ptr_source1->load(std::memory_order_relaxed);
  v.dest1 = ptr_dest1->load(std::memory_order_relaxed);
  v.amount1 = ptr_amount1->load(std::memory_order_relaxed);
  v.source2 = ptr_source2->load(std::memory_order_relaxed);
  v.dest2 = ptr_dest2->load(std::memory_order_relaxed);
  v.amount2 = ptr_amount2->load(std::memory_order_relaxed);
  v.source3 = ptr_source3->load(std::memory_order_relaxed);
  v.dest3 = ptr_dest3->load(std::memory_order_relaxed);
  v.amount3 = ptr_amount3->load(std::memory_order_relaxed);
  v.source4 = ptr_source4->load(std::memory_order_relaxed);
  v.dest4 = ptr_dest4->load(std::memory_order_relaxed);
  v.amount4 = ptr_amount4->load(std::memory_order_relaxed);
  v.level = ptr_level->load(std::memory_order_relaxed);
  v.channel = ptr_channel->load(std::memory_order_relaxed);
  v.cc = ptr_cc->load(std::memory_order_relaxed);
  v.ccIn = ptr_ccIn->load(std::memory_order_relaxed);
  v.send = ptr_send->load(std::memory_order_relaxed);
  v.muse=museMode->load(); v.iron=ironMode->load();
  for(int i=0;i<8;++i)v.selectors[i]=selectors[i]->load();
  return v;
}
