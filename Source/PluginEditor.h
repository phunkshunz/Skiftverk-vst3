#pragma once
#include "PluginProcessor.h"
#include <juce_audio_utils/juce_audio_utils.h>
class SkiftverkAudioProcessorEditor final : public juce::AudioProcessorEditor,
                                            private juce::Timer {
  using State = juce::AudioProcessorValueTreeState;
  SkiftverkAudioProcessor &synth;
  State &state;
  struct Dial : juce::LookAndFeel_V4 {
    void drawRotarySlider(juce::Graphics &g, int x, int y, int w, int h,
                          float pos, float lo, float hi,
                          juce::Slider &) override {
      float r = float(juce::jmin(w, h)) * .42f, cx = x + w * .5f,
            cy = y + h * .5f;
      g.setColour(juce::Colour(0xff080909));
      g.fillEllipse(cx - r, cy - r + 3, 2 * r, 2 * r);
      g.setGradientFill(juce::ColourGradient(juce::Colour(0xff525555), cx,
                                             cy - r, juce::Colour(0xff191b1d),
                                             cx, cy + r, false));
      g.fillEllipse(cx - r, cy - r, 2 * r, 2 * r);
      juce::Path arc;
      arc.addCentredArc(cx, cy, r + 3, r + 3, 0, lo, lo + (hi - lo) * pos,
                        true);
      g.setColour(juce::Colour(0xffffae50));
      g.strokePath(arc, juce::PathStrokeType(2));
      g.drawLine(
          juce::Line<float>({cx, cy},
                            juce::Point<float>(cx, cy).getPointOnCircumference(
                                r - 2, lo + (hi - lo) * pos)),
          2);
    }
  } dial;
  struct Control {
    int page;
    juce::Slider s;
    juce::Label label;
    std::unique_ptr<State::SliderAttachment> link;
  };
  std::vector<std::unique_ptr<Control>> controls;
  juce::OwnedArray<juce::TextButton> tabs;
  juce::ComboBox bank;
  juce::TextButton save{"SAVE"}, open{"LOAD"};
  std::unique_ptr<juce::FileChooser> chooser;
  int page = 0;
  void set(juce::String key, float value) {
    if (auto *p = state.getParameter(key)) {
      p->beginChangeGesture();
      p->setValueNotifyingHost(p->convertTo0to1(value));
      p->endChangeGesture();
    }
  }
  void tab(juce::String name) {
    int i = tabs.size();
    auto *t = tabs.add(new juce::TextButton(name));
    addAndMakeVisible(t);
    t->onClick = [this, i] {
      page = i;
      resized();
      repaint();
    };
  }
  void knob(int i, juce::String key, juce::String name, float a, float b,
            float step) {
    auto &k = *controls.emplace_back(std::make_unique<Control>());
    k.page = i;
    k.s.setLookAndFeel(&dial);
    k.s.setSliderStyle(juce::Slider::RotaryHorizontalVerticalDrag);
    k.s.setTextBoxStyle(juce::Slider::TextBoxBelow, false, 84, 20);
    k.s.setRange(a, b, step);
    k.s.setColour(juce::Slider::textBoxOutlineColourId,
                  juce::Colours::transparentBlack);
    k.label.setText(name, juce::dontSendNotification);
    k.label.setJustificationType(juce::Justification::centred);
    k.label.setColour(juce::Label::textColourId, juce::Colour(0xfff1debe));
    addChildComponent(k.s);
    addChildComponent(k.label);
    k.link = std::make_unique<State::SliderAttachment>(state, key, k.s);
  }
  void file(bool write) {
    chooser =
        std::make_unique<juce::FileChooser>("Preset", juce::File{}, "*.xml");
    using F = juce::FileBrowserComponent;
    chooser->launchAsync(
        (write ? F::saveMode | F::warnAboutOverwriting : F::openMode) |
            F::canSelectFiles,
        [safe =
             juce::Component::SafePointer<SkiftverkAudioProcessorEditor>(this),
         write](const juce::FileChooser &f) {
          if (!safe || f.getResult() == juce::File{})
            return;
          auto path = f.getResult();
          if (write) {
            if (safe->state.copyState().createXml()->writeTo(
                    path.withFileExtension("xml")))
              return;
          } else if (auto xml = juce::XmlDocument::parse(path)) {
            if (xml->hasTagName(safe->state.state.getType().toString())) {
              safe->state.replaceState(juce::ValueTree::fromXml(*xml));
              safe->bank.setTextWhenNothingSelected(
                  path.getFileNameWithoutExtension());
              safe->bank.setSelectedId(0, juce::dontSendNotification);
              return;
            }
          }
          juce::AlertWindow::showMessageBoxAsync(
              juce::MessageBoxIconType::WarningIcon, "SKIFTVERK",
              "Preset file error");
        });
  }
  void timerCallback() override { repaint(0, 98, getWidth(), 66); }

public:
  explicit SkiftverkAudioProcessorEditor(SkiftverkAudioProcessor &p)
      : AudioProcessorEditor(p), synth(p), state(p.parameters) {
    parametersDD for (auto *c : std::array<juce::Component *, 3>{
                          &save, &open, &bank}) addAndMakeVisible(c);
    save.onClick = [this] { file(true); };
    open.onClick = [this] { file(false); };
    bank.setTextWhenNothingSelected("Factory presets");
    bank.onChange = [this] {
      if (!bank.getSelectedId())
        return;
      for (auto *p : synth.getParameters())
        p->setValueNotifyingHost(p->getDefaultValue());
      switch (bank.getSelectedId()) {
      case 1:
        set("seed", 347.0f);
        set("loop", 0.0f);
        set("wave2", 0.0f);
        set("root", 28.0f);
        set("drive", 0.15f);
        set("res", 0.42f);
        set("cutoff", 300.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 0.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.1f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 2:
        set("seed", 1318.0f);
        set("loop", 1.0f);
        set("wave2", 1.0f);
        set("root", 36.0f);
        set("drive", 0.21f);
        set("res", 0.85f);
        set("cutoff", 452.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 4.0f);
        set("scale", 1.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.12000000000000001f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 3:
        set("seed", 2289.0f);
        set("loop", 2.0f);
        set("wave2", 2.0f);
        set("root", 43.0f);
        set("drive", 0.27f);
        set("res", 0.58f);
        set("cutoff", 604.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 2.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.14f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 4:
        set("seed", 3260.0f);
        set("loop", 3.0f);
        set("wave2", 3.0f);
        set("root", 31.0f);
        set("drive", 0.32999999999999996f);
        set("res", 0.41f);
        set("cutoff", 756.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 3.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.16f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 5:
        set("seed", 4231.0f);
        set("loop", 0.0f);
        set("wave2", 0.0f);
        set("root", 53.0f);
        set("drive", 0.39f);
        set("res", 0.8f);
        set("cutoff", 908.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 1.0f);
        set("fm", 0.55f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 4.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.18f);
        set("band", 1.0f);
        set("r1", 0.12f);
        break;
      case 6:
        set("seed", 5202.0f);
        set("loop", 1.0f);
        set("wave2", 1.0f);
        set("root", 48.0f);
        set("drive", 0.44999999999999996f);
        set("res", 0.25f);
        set("cutoff", 1060.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 0.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.2f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 7:
        set("seed", 6173.0f);
        set("loop", 2.0f);
        set("wave2", 2.0f);
        set("root", 29.0f);
        set("drive", 0.51f);
        set("res", 0.3f);
        set("cutoff", 1212.0f);
        set("gate", 1.0f);
        set("restBit", 0.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 4.0f);
        set("multiply", 2.0f);
        set("scale", 1.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.22f);
        set("band", 0.0f);
        set("r1", 3.0f);
        break;
      case 8:
        set("seed", 7144.0f);
        set("loop", 3.0f);
        set("wave2", 3.0f);
        set("root", 39.0f);
        set("drive", 0.57f);
        set("res", 0.68f);
        set("cutoff", 1364.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 1.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 2.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.24000000000000002f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 9:
        set("seed", 8115.0f);
        set("loop", 0.0f);
        set("wave2", 0.0f);
        set("root", 32.0f);
        set("drive", 0.63f);
        set("res", 0.39f);
        set("cutoff", 1516.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 3.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.26f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 10:
        set("seed", 9086.0f);
        set("loop", 1.0f);
        set("wave2", 1.0f);
        set("root", 36.0f);
        set("drive", 0.6900000000000001f);
        set("res", 0.87f);
        set("cutoff", 1668.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 4.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.28f);
        set("band", 1.0f);
        set("r1", 0.12f);
        break;
      case 11:
        set("seed", 10057.0f);
        set("loop", 2.0f);
        set("wave2", 2.0f);
        set("root", 43.0f);
        set("drive", 0.75f);
        set("res", 0.96f);
        set("cutoff", 1820.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 2.0f);
        set("scale", 0.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.30000000000000004f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      case 12:
        set("seed", 11028.0f);
        set("loop", 3.0f);
        set("wave2", 3.0f);
        set("root", 36.0f);
        set("drive", 0.8099999999999999f);
        set("res", 0.53f);
        set("cutoff", 1972.0f);
        set("gate", 0.45f);
        set("restBit", 3.0f);
        set("hard", 0.0f);
        set("fm", 0.06f);
        set("divide", 1.0f);
        set("multiply", 4.0f);
        set("scale", 1.0f);
        set("source1", 1.0f);
        set("dest1", 5.0f);
        set("amount1", 0.32f);
        set("band", 0.0f);
        set("r1", 0.12f);
        break;
      }
    };
    setResizable(true, true);
    setResizeLimits(940, 680, 1800, 1280);
    setSize(1060, 760);
    startTimerHz(25);
  }
  ~SkiftverkAudioProcessorEditor() override {
    for (auto &k : controls)
      k->s.setLookAndFeel(nullptr);
  }
  void paint(juce::Graphics &g) override {
    int w = getWidth();
    g.fillAll(juce::Colour(0xff17191b));
    for (int i = 0; i < 18; i++) {
      g.setColour(juce::Colour(i % 4 == 0 ? 0xff513021 : 0xff78472c));
      g.drawVerticalLine(i, 0, float(getHeight()));
      g.drawVerticalLine(w - i - 1, 0, float(getHeight()));
    }
    g.setColour(juce::Colour(0xfff6dfb9));
    g.setFont(juce::FontOptions(26.f, juce::Font::bold));
    g.drawText("SKIFTVERK", 36, 9, 260, 36, juce::Justification::centredLeft);
    g.setFont(juce::FontOptions(14.f));
    auto bits = synth.lamps.load();
    for (int i = 0; i < 31; ++i) {
      g.setColour(juce::Colour((bits >> i) & 1 ? 0xffffa542 : 0xff493428));
      g.fillRoundedRectangle(float(32 + i * (w - 64) / 31), 104,
                             float((w - 64) / 31 - 5), 16, 3);
    }
    g.setColour(juce::Colour(0xffffb550));
    g.fillRect(32, 128, int((w - 64) * synth.peak.load()), 4);
    g.drawText("XOR / XNOR    •    LOOP  0 Free  /  1  16  /  2  31  /  3  64  "
               "      CLOCK  0 Free  /  1 Host  /  2 MIDI        WAVE  Saw / "
               "Square / Pulse / Triangle",
               32, 135, w - 64, 21, juce::Justification::centredLeft);
  }
  void resized() override {
    int w = getWidth();
    bank.setBounds(w - 434, 10, 236, 32);
    save.setBounds(w - 192, 10, 78, 32);
    open.setBounds(w - 108, 10, 78, 32);
    int tw = (w - 60) / tabs.size();
    for (int i = 0; i < tabs.size(); i++) {
      tabs[i]->setBounds(30 + i * tw, 54, tw - 4, 34);
      tabs[i]->setColour(juce::TextButton::buttonColourId,
                         juce::Colour(i == page ? 0xff994913 : 0xff34383a));
    }
    int count = 0;
    for (auto &k : controls)
      if (k->page == page || k->page == -1)
        ++count;
    int cols = juce::jmin(8, juce::jmax(5, (count + 3) / 4)),
        cw = (w - 60) / cols,
        ch = juce::jmin(166, (getHeight() - 175) /
                                 juce::jmax(1, (count + cols - 1) / cols)),
        j = 0;
    for (auto &k : controls) {
      bool on = k->page == page || k->page == -1;
      k->label.setVisible(on);
      k->s.setVisible(on);
      if (on) {
        int x = 30 + j % cols * cw, y = 165 + j / cols * ch;
        k->label.setBounds(x, y, cw, 22);
        k->s.setBounds(x, y + 22, cw, ch - 26);
        ++j;
      }
    }
  }
};
