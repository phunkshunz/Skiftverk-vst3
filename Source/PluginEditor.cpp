#include "PluginEditor.h"

SkiftverkAudioProcessorEditor::SkiftverkAudioProcessorEditor(SkiftverkAudioProcessor& p)
 : AudioProcessorEditor(&p), processor(p)
{
    setSize(900, 560);
    for (size_t i = 0; i < knobs.size(); ++i)
    {
        knobs[i] = std::make_unique<juce::Slider>();
        knobs[i]->setSliderStyle(juce::Slider::RotaryHorizontalVerticalDrag);
        knobs[i]->setTextBoxStyle(juce::Slider::TextBoxBelow, false, 72, 18);
        knobs[i]->setColour(juce::Slider::rotarySliderFillColourId, juce::Colour(0xffd77a32));
        knobs[i]->setColour(juce::Slider::rotarySliderOutlineColourId, juce::Colour(0xff343638));
        knobs[i]->setColour(juce::Slider::thumbColourId, juce::Colour(0xffffbd72));
        addAndMakeVisible(*knobs[i]);
        labels[i] = std::make_unique<juce::Label>();
        labels[i]->setText(ids[i], juce::dontSendNotification);
        labels[i]->setJustificationType(juce::Justification::centred);
        labels[i]->setColour(juce::Label::textColourId, juce::Colour(0xffd9c7a6));
        addAndMakeVisible(*labels[i]);
        attachments[i] = std::make_unique<SliderAttachment>(processor.parameters, ids[i], *knobs[i]);
    }
}

void SkiftverkAudioProcessorEditor::paint(juce::Graphics& g)
{
    const auto wood = juce::Colour(0xff493021);
    g.fillAll(juce::Colour(0xff111213));
    auto bounds = getLocalBounds().toFloat();
    g.setColour(wood); g.fillRoundedRectangle(bounds.reduced(7.0f), 12.0f);
    g.setColour(juce::Colour(0xff211710)); g.fillRoundedRectangle(bounds.reduced(22.0f), 8.0f);
    g.setColour(juce::Colour(0xff090a0b)); g.fillRoundedRectangle(bounds.reduced(34.0f), 5.0f);
    // Warm walnut side cheeks
    g.setColour(juce::Colour(0xff6a4328)); g.fillRoundedRectangle(8, 8, 34, getHeight()-16, 5);
    g.setColour(juce::Colour(0xff6a4328)); g.fillRoundedRectangle(getWidth()-42, 8, 34, getHeight()-16, 5);
    g.setColour(juce::Colour(0xffc77a37)); g.drawRoundedRectangle(bounds.reduced(7.0f), 12.0f, 1.4f);
    g.setColour(juce::Colour(0xfff0d7b1));
    g.setFont(juce::Font("Avenir Next", 30.0f, juce::Font::bold));
    g.drawText("SKIFTVERK", 58, 28, 330, 42, juce::Justification::left);
    g.setColour(juce::Colour(0xffd18a48));
    g.setFont(juce::Font("Avenir Next", 10.0f, juce::Font::bold));
    g.drawText("MASKINHALLEN  /  SHIFT REGISTER SYNTH", 60, 69, 420, 18, juce::Justification::left);
    g.setColour(juce::Colour(0xff343638)); g.drawRoundedRectangle(55, 105, getWidth()-110, 340, 5, 1.0f);
    g.setColour(juce::Colour(0xffd58b4b));
    for (int i=0;i<31;++i) {
        const float x = 70.0f + (float)i * ((float)(getWidth()-140)/31.0f);
        g.fillRoundedRectangle(x, 405.0f, 14.0f, 12.0f, 2.0f);
    }
    g.setColour(juce::Colour(0xff8d7861));
    g.setFont(juce::Font(juce::FontOptions("Avenir Next", 10.0f, juce::Font::plain)));
    g.drawText("31-BIT REGISTER  •  ANALOG CHAOS ENGINE  •  HOST CLOCK", 65, 463, getWidth()-130, 18, juce::Justification::centred);
}

void SkiftverkAudioProcessorEditor::resized()
{
    const int left = 78, top = 140, w = 92, gap = 14;
    for (size_t i=0;i<knobs.size();++i) {
        const int col = (int)i % 4, row = (int)i / 4;
        const int x = left + col * (w + gap);
        const int y = top + row * 145;
        knobs[i]->setBounds(x, y, w, 105);
        labels[i]->setBounds(x, y-20, w, 18);
    }
}
