#pragma once
#include <JuceHeader.h>
#include "PluginProcessor.h"

class SkiftverkAudioProcessorEditor final : public juce::AudioProcessorEditor
{
public:
    explicit SkiftverkAudioProcessorEditor(SkiftverkAudioProcessor&);
    void paint(juce::Graphics&) override;
    void resized() override;
private:
    SkiftverkAudioProcessor& processor;
    using SliderAttachment = juce::AudioProcessorValueTreeState::SliderAttachment;
    std::array<std::unique_ptr<juce::Slider>, 8> knobs;
    std::array<std::unique_ptr<juce::Label>, 8> labels;
    std::array<std::unique_ptr<SliderAttachment>, 8> attachments;
    const std::array<const char*, 8> ids {{ "cutoff", "res", "drive", "mix", "fm", "rate", "length", "level" }};
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(SkiftverkAudioProcessorEditor)
};
