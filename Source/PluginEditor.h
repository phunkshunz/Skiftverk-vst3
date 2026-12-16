#pragma once
#include "Factory.h"
#include "KuggePanel.h"
#include "PluginProcessor.h"
#include <juce_audio_utils/juce_audio_utils.h>
class SkiftverkPanel final : public juce::Component, private juce::Timer {
  using State = juce::AudioProcessorValueTreeState;
  SkiftverkAudioProcessor &synth;
  State &state;
  ArmLnF dial;
  struct Control {
    int page;
    juce::Slider s;
    juce::Label label;
    std::unique_ptr<State::SliderAttachment> link;
  };
  std::vector<std::unique_ptr<Control>> controls;
  juce::OwnedArray<juce::TextButton> tabs;
  juce::ComboBox bank;
  juce::TextButton prev{"<"}, next{">"};
  void stepPreset(int dir) {
    int id = bank.getSelectedId();
    bank.setSelectedId(!id ? (dir > 0 ? 1 : factory::count)
                           : 1 + (id - 1 + dir + factory::count) %
                                     factory::count,
                       juce::sendNotificationSync);
  }

  juce::TextButton save{"SAVE"}, open{"LOAD"};
  std::unique_ptr<juce::FileChooser> chooser;
  int page = 1;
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
    configureDial(k.s, k.label);
    k.s.setSliderStyle(juce::Slider::RotaryHorizontalVerticalDrag);

    k.s.setRange(a, b, step);
    k.s.setColour(juce::Slider::textBoxOutlineColourId,
                  juce::Colours::transparentBlack);

    k.label.setJustificationType(juce::Justification::centred);
    k.label.setText(name.toUpperCase(), juce::dontSendNotification);
    addChildComponent(k.s);
    addChildComponent(k.label);
    k.link = std::make_unique<State::SliderAttachment>(state, key, k.s);
    juce::String names;
    if (key == "clock")
      names = "Free|Host|MIDI";
    if (key == "loop")
      names = "Free|16|31|64";
    if (key == "scale")
      names = "Chromatic|Major|Minor|Min pent|Dorian";
    if (key == "wave1")
      names = "Saw|Square|Pulse|Triangle";
    if (key == "wave2")
      names = "Saw|Square|Pulse|Triangle";
    if (key == "band")
      names = "LP 12|BP 12";
    if (key == "xnor")
      names = "XOR|XNOR";
    if (key == "source1")
      names =
          "Off|LFO|Filter env|Amp env|Velocity|Noise|S & H|CC|Register|Theme "
          "1|Theme 2|Theme 3|Theme 4|Int A|Int B|Int C|Int D|Bit 1|Bit 2|Bit "
          "3|Bit 4|Bit 5|Bit 6|Bit 7|Bit 8|Bit 9|Bit 10|Bit 11|Bit 12|Bit "
          "13|Bit 14|Bit 15|Bit 16|Bit 17|Bit 18|Bit 19|Bit 20|Bit 21|Bit "
          "22|Bit 23|Bit 24|Bit 25|Bit 26|Bit 27|Bit 28|Bit 29|Bit 30|Bit 31";
    if (key == "dest1")
      names = "Off|Pitch|Mix|Width|FM|Cutoff|Res|Drive|VCA|Gate|Clock";
    if (key == "source2")
      names =
          "Off|LFO|Filter env|Amp env|Velocity|Noise|S & H|CC|Register|Theme "
          "1|Theme 2|Theme 3|Theme 4|Int A|Int B|Int C|Int D|Bit 1|Bit 2|Bit "
          "3|Bit 4|Bit 5|Bit 6|Bit 7|Bit 8|Bit 9|Bit 10|Bit 11|Bit 12|Bit "
          "13|Bit 14|Bit 15|Bit 16|Bit 17|Bit 18|Bit 19|Bit 20|Bit 21|Bit "
          "22|Bit 23|Bit 24|Bit 25|Bit 26|Bit 27|Bit 28|Bit 29|Bit 30|Bit 31";
    if (key == "dest2")
      names = "Off|Pitch|Mix|Width|FM|Cutoff|Res|Drive|VCA|Gate|Clock";
    if (key == "source3")
      names =
          "Off|LFO|Filter env|Amp env|Velocity|Noise|S & H|CC|Register|Theme "
          "1|Theme 2|Theme 3|Theme 4|Int A|Int B|Int C|Int D|Bit 1|Bit 2|Bit "
          "3|Bit 4|Bit 5|Bit 6|Bit 7|Bit 8|Bit 9|Bit 10|Bit 11|Bit 12|Bit "
          "13|Bit 14|Bit 15|Bit 16|Bit 17|Bit 18|Bit 19|Bit 20|Bit 21|Bit "
          "22|Bit 23|Bit 24|Bit 25|Bit 26|Bit 27|Bit 28|Bit 29|Bit 30|Bit 31";
    if (key == "dest3")
      names = "Off|Pitch|Mix|Width|FM|Cutoff|Res|Drive|VCA|Gate|Clock";
    if (key == "source4")
      names =
          "Off|LFO|Filter env|Amp env|Velocity|Noise|S & H|CC|Register|Theme "
          "1|Theme 2|Theme 3|Theme 4|Int A|Int B|Int C|Int D|Bit 1|Bit 2|Bit "
          "3|Bit 4|Bit 5|Bit 6|Bit 7|Bit 8|Bit 9|Bit 10|Bit 11|Bit 12|Bit "
          "13|Bit 14|Bit 15|Bit 16|Bit 17|Bit 18|Bit 19|Bit 20|Bit 21|Bit "
          "22|Bit 23|Bit 24|Bit 25|Bit 26|Bit 27|Bit 28|Bit 29|Bit 30|Bit 31";
    if (key == "dest4")
      names = "Off|Pitch|Mix|Width|FM|Cutoff|Res|Drive|VCA|Gate|Clock";

    if (names.isEmpty() && step == 1 && a == 0 && b == 1)
      names = "Off|On";
    if (names.isNotEmpty()) {
      auto options = juce::StringArray::fromTokens(names, "|", "");
      k.s.textFromValueFunction = [options](double value) {
        return options[juce::jlimit(0, options.size() - 1,
                                    juce::roundToInt(value))];
      };
      k.s.setTextBoxIsEditable(false);
      k.s.updateText();
    }
  }
  void file(bool write) {
    chooser =
        std::make_unique<juce::FileChooser>("Preset", juce::File{}, "*.xml");
    using F = juce::FileBrowserComponent;
    chooser->launchAsync(
        (write ? F::saveMode | F::warnAboutOverwriting : F::openMode) |
            F::canSelectFiles,
        [safe = juce::Component::SafePointer<SkiftverkPanel>(this),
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
              safe->state.state.removeProperty("factoryProgram", nullptr);
              safe->bank.setSelectedId(0, juce::dontSendNotification);
              return;
            }
          }
          juce::AlertWindow::showMessageBoxAsync(
              juce::MessageBoxIconType::WarningIcon, "SKIFTVERK",
              "Preset file error");
        });
  }
  void timerCallback() override {
    repaint(505, 5, 765, 42);
    repaint(0, 98, getWidth(), 66);
  }

public:
  explicit SkiftverkPanel(SkiftverkAudioProcessor &p)
      : synth(p), state(p.parameters) {
    tab("REGISTER");
    knob(0, "seed", "Seed", 1.0f, 65535.0f, 1.0f);
    knob(0, "tap1", "Tap A", 1.0f, 31.0f, 1.0f);
    knob(0, "tap2", "Tap B", 1.0f, 31.0f, 1.0f);
    knob(0, "xnor", "XNOR", 0.0f, 1.0f, 1.0f);
    knob(0, "loop", "Loop", 0.0f, 3.0f, 1.0f);
    knob(0, "freeze", "Freeze", 0.0f, 1.0f, 1.0f);
    knob(0, "reset", "Reset edge", 0.0f, 1.0f, 1.0f);
    knob(0, "reseed", "Reseed edge", 0.0f, 1.0f, 1.0f);
    knob(0, "mutation", "Mutation", 0.0f, 1.0f, 0.001f);
    knob(0, "clock", "Clock", 0.0f, 2.0f, 1.0f);
    knob(0, "rate", "Clock rate", 0.125f, 8.0f, 0.001f);
    knob(0, "divide", "Divide", 1.0f, 16.0f, 1.0f);
    knob(0, "multiply", "Multiply", 1.0f, 16.0f, 1.0f);
    knob(0, "tempo", "Free BPM", 20.0f, 300.0f, 0.001f);
    knob(0, "length", "Cycle", 4.0f, 64.0f, 0.001f);
    tab("INTERVAL");
    knob(1, "bit1", "Theme 1", 1.0f, 31.0f, 1.0f);
    knob(1, "bit2", "Theme 2", 1.0f, 31.0f, 1.0f);
    knob(1, "bit3", "Theme 3", 1.0f, 31.0f, 1.0f);
    knob(1, "bit4", "Theme 4", 1.0f, 31.0f, 1.0f);
    knob(1, "interval1", "Interval A", -24.0f, 24.0f, 1.0f);
    knob(1, "interval2", "Interval B", -24.0f, 24.0f, 1.0f);
    knob(1, "interval3", "Interval C", -24.0f, 24.0f, 1.0f);
    knob(1, "interval4", "Interval D", -24.0f, 24.0f, 1.0f);
    knob(1, "binary", "Binary", 0.0f, 1.0f, 1.0f);
    knob(1, "root", "Root MIDI", 0.0f, 108.0f, 1.0f);
    knob(1, "scale", "Scale", 0.0f, 4.0f, 1.0f);
    knob(1, "octaves", "Octaves", 1.0f, 6.0f, 1.0f);
    knob(1, "transpose", "Transpose", -24.0f, 24.0f, 1.0f);
    knob(1, "span", "Range", 1.0f, 72.0f, 1.0f);
    knob(1, "gate", "Gate", 0.01f, 1.0f, 0.001f);
    knob(1, "accent", "Accent", 0.0f, 1.0f, 0.001f);
    knob(1, "chance", "Probability", 0.0f, 1.0f, 0.001f);
    knob(1, "restBit", "Rest bit", 0.0f, 31.0f, 1.0f);
    tab("OSCILLATORS");
    knob(2, "wave1", "VCO 1 Wave", 0.0f, 3.0f, 1.0f);
    knob(2, "oct1", "VCO 1 Oct", -3.0f, 3.0f, 1.0f);
    knob(2, "semi1", "VCO 1 Semi", -12.0f, 12.0f, 1.0f);
    knob(2, "fine1", "VCO 1 Cents", -100.0f, 100.0f, 0.1f);
    knob(2, "gain1", "VCO 1 Level", 0.0f, 1.0f, 0.001f);
    knob(2, "pw1", "VCO 1 Width", 0.05f, 0.95f, 0.001f);
    knob(2, "pwm1", "VCO 1 PWM", 0.0f, 1.0f, 0.001f);
    knob(2, "drift1", "VCO 1 Drift", 0.0f, 1.0f, 0.001f);
    knob(2, "wave2", "VCO 2 Wave", 0.0f, 3.0f, 1.0f);
    knob(2, "oct2", "VCO 2 Oct", -3.0f, 3.0f, 1.0f);
    knob(2, "semi2", "VCO 2 Semi", -12.0f, 12.0f, 1.0f);
    knob(2, "fine2", "VCO 2 Cents", -100.0f, 100.0f, 0.1f);
    knob(2, "gain2", "VCO 2 Level", 0.0f, 1.0f, 0.001f);
    knob(2, "pw2", "VCO 2 Width", 0.05f, 0.95f, 0.001f);
    knob(2, "pwm2", "VCO 2 PWM", 0.0f, 1.0f, 0.001f);
    knob(2, "drift2", "VCO 2 Drift", 0.0f, 1.0f, 0.001f);
    knob(2, "hard", "Hard sync", 0.0f, 1.0f, 1.0f);
    knob(2, "fm", "Cross FM", 0.0f, 1.0f, 0.001f);
    knob(2, "mix", "Mix", 0.0f, 1.0f, 0.001f);
    knob(2, "noise", "Noise", 0.0f, 1.0f, 0.001f);
    tab("FILTER");
    knob(3, "cutoff", "Cutoff Hz", 35.0f, 16000.0f, 0.001f);
    knob(3, "res", "Resonance", 0.0f, 0.96f, 0.001f);
    knob(3, "drive", "Drive", 0.0f, 1.0f, 0.001f);
    knob(3, "band", "Band pass", 0.0f, 1.0f, 1.0f);
    knob(3, "slew", "Slew", 0.0f, 1.0f, 0.001f);
    knob(3, "bias", "Bias", 0.0f, 1.0f, 0.001f);
    knob(3, "env", "Env octaves", -6.0f, 6.0f, 0.001f);
    knob(3, "compression", "Compression", 0.0f, 1.0f, 0.001f);
    tab("ENVELOPES");
    knob(4, "a1", "Amp Attack", 0.0f, 5.0f, 0.001f);
    knob(4, "d1", "Amp Decay", 0.0f, 5.0f, 0.001f);
    knob(4, "s1", "Amp Sustain", 0.0f, 1.0f, 0.001f);
    knob(4, "r1", "Amp Release", 0.0f, 5.0f, 0.001f);
    knob(4, "a2", "Filter Attack", 0.0f, 5.0f, 0.001f);
    knob(4, "d2", "Filter Decay", 0.0f, 5.0f, 0.001f);
    knob(4, "s2", "Filter Sustain", 0.0f, 1.0f, 0.001f);
    knob(4, "r2", "Filter Release", 0.0f, 5.0f, 0.001f);
    knob(4, "velocity", "Velocity", 0.0f, 1.0f, 0.001f);
    knob(4, "retrigger", "Retrigger", 0.0f, 1.0f, 1.0f);
    knob(4, "speed", "LFO Hz", 0.01f, 30.0f, 0.001f);
    tab("MATRIX");
    knob(5, "source1", "Source 1", 0.0f, 47.0f, 1.0f);
    knob(5, "dest1", "Target 1", 0.0f, 10.0f, 1.0f);
    knob(5, "amount1", "Depth 1", -1.0f, 1.0f, 0.001f);
    knob(5, "source2", "Source 2", 0.0f, 47.0f, 1.0f);
    knob(5, "dest2", "Target 2", 0.0f, 10.0f, 1.0f);
    knob(5, "amount2", "Depth 2", -1.0f, 1.0f, 0.001f);
    knob(5, "source3", "Source 3", 0.0f, 47.0f, 1.0f);
    knob(5, "dest3", "Target 3", 0.0f, 10.0f, 1.0f);
    knob(5, "amount3", "Depth 3", -1.0f, 1.0f, 0.001f);
    knob(5, "source4", "Source 4", 0.0f, 47.0f, 1.0f);
    knob(5, "dest4", "Target 4", 0.0f, 10.0f, 1.0f);
    knob(5, "amount4", "Depth 4", -1.0f, 1.0f, 0.001f);
    tab("OUTPUT");
    knob(6, "level", "Master", 0.0f, 1.0f, 0.001f);
    knob(6, "channel", "MIDI Channel", 1.0f, 16.0f, 1.0f);
    knob(6, "cc", "CC out", 0.0f, 119.0f, 1.0f);
    knob(6, "ccIn", "CC in", 0.0f, 119.0f, 1.0f);
    knob(6, "send", "Send MIDI", 0.0f, 1.0f, 1.0f);
    addAndMakeVisible(prev);
    addAndMakeVisible(next);
    prev.onClick = [this] { stepPreset(-1); };
    next.onClick = [this] { stepPreset(1); };
    bank.addSectionHeading("Originals");
    for (int i = 0; i < factory::count; ++i) {
      if (i >= factory::classic && (i - factory::classic) % 8 == 0)
        bank.addSectionHeading(
            factory::families[(i - factory::classic) / 8].name);
      bank.addItem(juce::String(i + 1) + "  " + juce::String(factory::title(i)),
                   i + 1);
    }
    bank.setSelectedId(int(state.state.getProperty("factoryProgram", 0)),
                       juce::dontSendNotification);
    for (auto *c : std::array<juce::Component *, 3>{&save, &open, &bank})
      addAndMakeVisible(c);
    save.onClick = [this] { file(true); };
    open.onClick = [this] { file(false); };
    bank.setTextWhenNothingSelected("Factory presets");
    bank.onChange = [this] {
      if (!bank.getSelectedId())
        return;
      const auto values = factory::program(bank.getSelectedId() - 1);
      set("seed", values.seed);
      set("tap1", values.tap1);
      set("tap2", values.tap2);
      set("xnor", values.xnor);
      set("loop", values.loop);
      set("freeze", values.freeze);
      set("reset", values.reset);
      set("reseed", values.reseed);
      set("mutation", values.mutation);
      set("clock", values.clock);
      set("rate", values.rate);
      set("divide", values.divide);
      set("multiply", values.multiply);
      set("tempo", values.tempo);
      set("length", values.length);
      set("bit1", values.bit1);
      set("bit2", values.bit2);
      set("bit3", values.bit3);
      set("bit4", values.bit4);
      set("interval1", values.interval1);
      set("interval2", values.interval2);
      set("interval3", values.interval3);
      set("interval4", values.interval4);
      set("binary", values.binary);
      set("root", values.root);
      set("scale", values.scale);
      set("octaves", values.octaves);
      set("transpose", values.transpose);
      set("span", values.span);
      set("gate", values.gate);
      set("accent", values.accent);
      set("chance", values.chance);
      set("restBit", values.restBit);
      set("wave1", values.wave1);
      set("oct1", values.oct1);
      set("semi1", values.semi1);
      set("fine1", values.fine1);
      set("gain1", values.gain1);
      set("pw1", values.pw1);
      set("pwm1", values.pwm1);
      set("drift1", values.drift1);
      set("wave2", values.wave2);
      set("oct2", values.oct2);
      set("semi2", values.semi2);
      set("fine2", values.fine2);
      set("gain2", values.gain2);
      set("pw2", values.pw2);
      set("pwm2", values.pwm2);
      set("drift2", values.drift2);
      set("hard", values.hard);
      set("fm", values.fm);
      set("mix", values.mix);
      set("noise", values.noise);
      set("cutoff", values.cutoff);
      set("res", values.res);
      set("drive", values.drive);
      set("band", values.band);
      set("slew", values.slew);
      set("bias", values.bias);
      set("env", values.env);
      set("compression", values.compression);
      set("a1", values.a1);
      set("d1", values.d1);
      set("s1", values.s1);
      set("r1", values.r1);
      set("a2", values.a2);
      set("d2", values.d2);
      set("s2", values.s2);
      set("r2", values.r2);
      set("velocity", values.velocity);
      set("retrigger", values.retrigger);
      set("speed", values.speed);
      set("source1", values.source1);
      set("dest1", values.dest1);
      set("amount1", values.amount1);
      set("source2", values.source2);
      set("dest2", values.dest2);
      set("amount2", values.amount2);
      set("source3", values.source3);
      set("dest3", values.dest3);
      set("amount3", values.amount3);
      set("source4", values.source4);
      set("dest4", values.dest4);
      set("amount4", values.amount4);
      set("level", values.level);
      set("channel", values.channel);
      set("cc", values.cc);
      set("ccIn", values.ccIn);
      set("send", values.send);
      state.state.setProperty("factoryProgram", bank.getSelectedId(), nullptr);
    };
    setLookAndFeel(&dial);
    setSize(1290, 780);
    startTimerHz(25);
  }
  ~SkiftverkPanel() override {
    stopTimer();
    setLookAndFeel(nullptr);
    for (auto &k : controls)
      k->s.setLookAndFeel(nullptr);
  }

  void racks(juce::Graphics *graphics = nullptr) {
    struct Row {
      int count;
      const char *title;
    };
    static const Row rows[][4] = {
        {{5, "REGISTER"}, {4, "STATE"}, {6, "CLOCK"}},
        {{4, "THEME"}, {5, "INTERVAL"}, {5, "SCALE"}, {4, "GATE"}},
        {{8, "VCO 1"}, {8, "VCO 2"}, {4, "MIX"}},
        {{4, "FILTER"}, {4, "RESPONSE"}},
        {{4, "AMPLITUDE"}, {4, "FILTER"}, {3, "CONTROL"}},
        {{3, "MOD 1"}, {3, "MOD 2"}, {3, "MOD 3"}, {3, "MOD 4"}},
        {{2, "OUTPUT"}, {3, "MIDI"}}};
    if (graphics) {
      auto &g = *graphics;
      g.setFont(juce::FontOptions(11.5f, juce::Font::bold));
      for (int j = 0; j < 4 && rows[page][j].count; ++j) {
        g.setColour(ArmColours::lane(j));
        g.drawText(rows[page][j].title, 270,
                   180 + j * (rows[page][3].count ? 102 : 132), 80, 20,
                   juce::Justification::centredLeft);
      }
      return;
    }
    int row = 0, col = 0;
    for (auto &k : controls) {
      int pg = k->page;
      bool visible = pg == 0 || pg == 6 || pg == page;
      k->s.setVisible(visible);
      k->label.setVisible(visible);
      if (!visible)
        continue;
      if (pg == 0 || pg == 6)
        continue;
      int count = rows[page][row].count;
      int pitch = juce::jmin(160, 888 / count);
      int y = 156 + row * (rows[page][3].count ? 102 : 132);
      putDial(k->s, k->label,
              {350 + (888 - count * pitch) / 2 + col * pitch, y, pitch, 94},
              row);
      if (++col == count) {
        col = 0;
        ++row;
      }
    }
    auto strip = [&](int first, int n, int x, int y, int width, int h,
                     int colour) {
      for (int i = 0; i < n; ++i) {
        auto &k = *controls.at(size_t(first + i));
        putDial(k.s, k.label, {x + i * width / n, y, width / n, h}, colour);
      }
    };
    strip(0, 3, 18, 90, 226, 86, 0);
    strip(3, 3, 18, 191, 226, 84, 1);
    strip(6, 3, 18, 292, 226, 84, 2);
    strip(9, 2, 18, 422, 226, 95, 0);
    strip(11, 4, 16, 633, 312, 87, 1);
    strip(84, 5, 348, 633, 527, 90, 2);
  }
  void paint(juce::Graphics &g) override {
    heading(g, juce::String::fromUTF8("SKIFTVERK"),
            juce::String::fromUTF8("SHIFT REGISTER  ·  MASKINHALLEN"));
    drawTrace(g, synth.scope.audio, 506, "OUT L", ArmColours::sodium);
    drawTrace(g, synth.scope.control, 893, "LFO", ArmColours::cold, false);
    frame(g, "REGISTER", "SYNTH", "CLOCK", "OUTPUT  /  MIDI");
    g.setColour(ArmColours::muted);
    g.setFont(juce::FontOptions(12.f, juce::Font::bold));
    g.drawText("CLOCK", 24, 393, 195, 18, juce::Justification::centredLeft);
    g.setFont(juce::FontOptions(14.f));
    racks(&g);
    auto bits = synth.lamps.load();
    for (int i = 0; i < 31; ++i) {
      g.setColour((bits >> i) & 1 ? ArmColours::cold : ArmColours::raised);
      g.fillRoundedRectangle(float(274 + i * 32), 104, float(32 - 5), 16, 3);
    }
    g.setColour(ArmColours::text);
    g.fillRect(274, 125, int(987 * synth.peak.load()), 4);
    g.drawText(
        "REGISTER   " +
            juce::String::toHexString(int(bits))
                .paddedLeft('0', 8)
                .toUpperCase() +
            "      /      " +
            juce::String(juce::BigInteger(int(bits)).countNumberOfSetBits()) +
            (juce::BigInteger(int(bits)).countNumberOfSetBits() == 1
                 ? " ACTIVE BIT      /      "
                 : " ACTIVE BITS      /      ") +
            juce::String(synth.peak.load(), 2) + " PEAK",
        275, 130, 980, 21, juce::Justification::centredLeft);
  }
  void resized() override {
    presets(prev, bank, next, save, open);
    for (int i = 0; i < tabs.size(); ++i) {
      tabs[i]->setVisible(i > 0 && i < 6);
      if (i > 0 && i < 6)
        tabs[i]->setBounds(350 + (i - 1) * 182, 64, 178, 28);
      tabs[i]->setToggleState(i == page, juce::dontSendNotification);
    }
    racks();
  }
};

class SkiftverkAudioProcessorEditor final : public juce::AudioProcessorEditor {
  SkiftverkPanel panel;

public:
  explicit SkiftverkAudioProcessorEditor(SkiftverkAudioProcessor &p)
      : AudioProcessorEditor(p), panel(p) {
    addAndMakeVisible(panel);
    setResizable(true, true);
    setResizeLimits(645, 390, 1935, 1170);
    if (auto *c = getConstrainer())
      c->setFixedAspectRatio(1290.0 / 780.0);
    setSize(1290, 780);
  }
  void resized() override {
    float scale = juce::jmin(getWidth() / 1290.f, getHeight() / 780.f);
    if (scale > 0)
      panel.setTransform(juce::AffineTransform::scale(scale));
  }
};
