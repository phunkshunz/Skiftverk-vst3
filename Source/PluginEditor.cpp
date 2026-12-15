#include "PluginEditor.h"

juce::AudioProcessorEditor* SkiftverkAudioProcessor::createEditor() {
  return new SkiftverkAudioProcessorEditor(*this);
}
