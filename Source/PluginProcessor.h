#pragma once
#include "LiveScope.h"
#include "Engine.h"
#include <JuceHeader.h>

class SkiftverkAudioProcessor final : public juce::AudioProcessor {
public:
  SkiftverkAudioProcessor();
  ~SkiftverkAudioProcessor() override = default;

  void prepareToPlay(double sampleRate, int samplesPerBlock) override;
  void releaseResources() override {}
  bool isBusesLayoutSupported(const BusesLayout &layouts) const override;
  void processBlock(juce::AudioBuffer<float> &, juce::MidiBuffer &) override;

  juce::AudioProcessorEditor *createEditor() override;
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
  void changeProgramName(int, const juce::String &) override {}
  void getStateInformation(juce::MemoryBlock &) override;
  void setStateInformation(const void *, int) override;

  juce::AudioProcessorValueTreeState parameters;
  static juce::AudioProcessorValueTreeState::ParameterLayout
  createParameterLayout();

  Controls readControls() const;
  std::atomic<uint32_t> lamps{1};
  std::atomic<int> manualKey{-1}, sounding{-1};
  std::atomic<bool> paused{false}, oneStep{false};
  LiveScope scope;
  std::atomic<float> peak{0};

private:
  std::atomic<float> *selectors[8]{}, *museMode=nullptr,*ironMode=nullptr;
  int heldKey=-1;
  sk::Engine engine;
  juce::MidiBuffer events;
  std::atomic<uint32_t> pending{0}, pendingRand{1}, pendingStart{1},
      randomState{1}, origin{1};
  std::atomic<int> position{0}, pendingPos{0};
  double phase = 1, expected = 0;
  float lastSeed = 0, resetEdge = 0, reseedEdge = 0;
  int remaining = 0, channel = 1, note = -1;
  bool wasPlaying = false;

  std::atomic<float> *ptr_seed = nullptr;
  std::atomic<float> *ptr_tap1 = nullptr;
  std::atomic<float> *ptr_tap2 = nullptr;
  std::atomic<float> *ptr_xnor = nullptr;
  std::atomic<float> *ptr_loop = nullptr;
  std::atomic<float> *ptr_freeze = nullptr;
  std::atomic<float> *ptr_reset = nullptr;
  std::atomic<float> *ptr_reseed = nullptr;
  std::atomic<float> *ptr_mutation = nullptr;
  std::atomic<float> *ptr_clock = nullptr;
  std::atomic<float> *ptr_rate = nullptr;
  std::atomic<float> *ptr_divide = nullptr;
  std::atomic<float> *ptr_multiply = nullptr;
  std::atomic<float> *ptr_tempo = nullptr;
  std::atomic<float> *ptr_length = nullptr;
  std::atomic<float> *ptr_bit1 = nullptr;
  std::atomic<float> *ptr_bit2 = nullptr;
  std::atomic<float> *ptr_bit3 = nullptr;
  std::atomic<float> *ptr_bit4 = nullptr;
  std::atomic<float> *ptr_interval1 = nullptr;
  std::atomic<float> *ptr_interval2 = nullptr;
  std::atomic<float> *ptr_interval3 = nullptr;
  std::atomic<float> *ptr_interval4 = nullptr;
  std::atomic<float> *ptr_binary = nullptr;
  std::atomic<float> *ptr_root = nullptr;
  std::atomic<float> *ptr_scale = nullptr;
  std::atomic<float> *ptr_octaves = nullptr;
  std::atomic<float> *ptr_transpose = nullptr;
  std::atomic<float> *ptr_span = nullptr;
  std::atomic<float> *ptr_gate = nullptr;
  std::atomic<float> *ptr_accent = nullptr;
  std::atomic<float> *ptr_chance = nullptr;
  std::atomic<float> *ptr_restBit = nullptr;
  std::atomic<float> *ptr_wave1 = nullptr;
  std::atomic<float> *ptr_oct1 = nullptr;
  std::atomic<float> *ptr_semi1 = nullptr;
  std::atomic<float> *ptr_fine1 = nullptr;
  std::atomic<float> *ptr_gain1 = nullptr;
  std::atomic<float> *ptr_pw1 = nullptr;
  std::atomic<float> *ptr_pwm1 = nullptr;
  std::atomic<float> *ptr_drift1 = nullptr;
  std::atomic<float> *ptr_wave2 = nullptr;
  std::atomic<float> *ptr_oct2 = nullptr;
  std::atomic<float> *ptr_semi2 = nullptr;
  std::atomic<float> *ptr_fine2 = nullptr;
  std::atomic<float> *ptr_gain2 = nullptr;
  std::atomic<float> *ptr_pw2 = nullptr;
  std::atomic<float> *ptr_pwm2 = nullptr;
  std::atomic<float> *ptr_drift2 = nullptr;
  std::atomic<float> *ptr_hard = nullptr;
  std::atomic<float> *ptr_fm = nullptr;
  std::atomic<float> *ptr_mix = nullptr;
  std::atomic<float> *ptr_noise = nullptr;
  std::atomic<float> *ptr_cutoff = nullptr;
  std::atomic<float> *ptr_res = nullptr;
  std::atomic<float> *ptr_drive = nullptr;
  std::atomic<float> *ptr_band = nullptr;
  std::atomic<float> *ptr_slew = nullptr;
  std::atomic<float> *ptr_bias = nullptr;
  std::atomic<float> *ptr_env = nullptr;
  std::atomic<float> *ptr_compression = nullptr;
  std::atomic<float> *ptr_a1 = nullptr;
  std::atomic<float> *ptr_d1 = nullptr;
  std::atomic<float> *ptr_s1 = nullptr;
  std::atomic<float> *ptr_r1 = nullptr;
  std::atomic<float> *ptr_a2 = nullptr;
  std::atomic<float> *ptr_d2 = nullptr;
  std::atomic<float> *ptr_s2 = nullptr;
  std::atomic<float> *ptr_r2 = nullptr;
  std::atomic<float> *ptr_velocity = nullptr;
  std::atomic<float> *ptr_retrigger = nullptr;
  std::atomic<float> *ptr_speed = nullptr;
  std::atomic<float> *ptr_source1 = nullptr;
  std::atomic<float> *ptr_dest1 = nullptr;
  std::atomic<float> *ptr_amount1 = nullptr;
  std::atomic<float> *ptr_source2 = nullptr;
  std::atomic<float> *ptr_dest2 = nullptr;
  std::atomic<float> *ptr_amount2 = nullptr;
  std::atomic<float> *ptr_source3 = nullptr;
  std::atomic<float> *ptr_dest3 = nullptr;
  std::atomic<float> *ptr_amount3 = nullptr;
  std::atomic<float> *ptr_source4 = nullptr;
  std::atomic<float> *ptr_dest4 = nullptr;
  std::atomic<float> *ptr_amount4 = nullptr;
  std::atomic<float> *ptr_level = nullptr;
  std::atomic<float> *ptr_channel = nullptr;
  std::atomic<float> *ptr_cc = nullptr;
  std::atomic<float> *ptr_ccIn = nullptr;
  std::atomic<float> *ptr_send = nullptr;

  JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(SkiftverkAudioProcessor)
};
