#include "PluginProcessor.h"
#include <iostream>

int main() {
  juce::ScopedJuceInitialiser_GUI gui;
  auto processor = std::make_unique<SkiftverkAudioProcessor>();
  processor->setRateAndBufferSizeDetails(48000, 512);
  processor->prepareToPlay(48000, 512);
  std::unique_ptr<juce::AudioProcessorEditor> editor(processor->createEditor());
  if (!editor)
    return 1;
  auto *panel = editor->getChildComponent(0);
  for (auto *c : editor->getChildren())
    if (c->getNumChildComponents() > 10)
      panel = c;
  if (!panel || panel->getWidth() != 1290 || panel->getHeight() != 780)
    return 2;
  for (auto page : {"SEQUENCE", "SYNTH", "MOD / MIDI", "MUSE"}) {
    if (juce::String(page) == "MUSE")
      for (auto *c : panel->getChildren())
        if (auto *b = dynamic_cast<juce::TextButton *>(c))
          if (b->getButtonText() == "SEQUENCE")
            b->onClick();
    bool found = false;
    for (auto *c : panel->getChildren())
      if (auto *b = dynamic_cast<juce::TextButton *>(c))
        if (b->getButtonText() == page && b->onClick) {
          b->onClick();
          found = true;
          break;
        }
    if (!found)
      return 3;
    // Only the test executable supplies input. Curves use the production DSP.
    juce::AudioBuffer<float> audio(
        std::max(processor->getTotalNumInputChannels(),
                 processor->getTotalNumOutputChannels()),
        512);
    juce::MidiBuffer midi;
    for (int block = 0; block < 192; ++block) {
      audio.clear();
      midi.clear();
      if (block % 24 == 0 || block == 189)
        midi.addEvent(juce::MidiMessage::noteOn(1, 45, 0.9f), 0);
      processor->processBlock(audio, midi);
    }
    auto &history = processor->scope;
    if (!history.audio.head.load() || !history.control.head.load())
      return 7;
    int knobs = 0;
    for (auto *c : panel->getChildren())
      if (c->isVisible()) {
        if (c->getBounds().isEmpty() ||
            !panel->getLocalBounds().contains(c->getBounds())) {
          std::cerr << page << " invalid bounds " << c->getBounds().toString()
                    << "\n";
          return 4;
        }
        if (dynamic_cast<juce::Slider *>(c))
          ++knobs;
      }
    std::cout << page << " " << knobs << " knobs\n";
    auto file = juce::File::getCurrentWorkingDirectory().getChildFile(
        juce::String("Skiftverk-") +
        juce::String(page).replaceCharacter('/', '-') + ".png");
    juce::FileOutputStream stream(file);
    auto image = panel->createComponentSnapshot(panel->getLocalBounds());
    if (!stream.openedOk() ||
        !juce::PNGImageFormat().writeImageToStream(image, stream))
      return 5;
    for (int width : {645, 1935, 1290}) {
      editor->setSize(width, width * 780 / 1290);
      if (panel->getBoundsInParent().getWidth() != width)
        return 6;
    }
  }
  editor.reset();
  processor->releaseResources();
}
