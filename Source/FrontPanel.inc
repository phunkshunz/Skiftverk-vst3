juce::TextButton pause{"HOLD"}, advance{"STEP"}, restart{"RESET"},
    fresh{"RESEED"}, logic{"MUSE"}, weighted{"WEIGHTED"}, iron{"IRON"},
    freeze{"FREEZE"};
bool isMuse = false, keyDown = false;
void bindPanel() {
  for (auto *b :
       {&pause, &advance, &restart, &fresh, &logic, &weighted, &iron, &freeze})
    addAndMakeVisible(b);
  pause.onClick = [this] { synth.paused = !synth.paused.load(); };
  advance.onClick = [this] {
    synth.paused = true;
    synth.oneStep = true;
  };
  auto flip = [this](juce::String key) {
    set(key, 1 - state.getRawParameterValue(key)->load());
  };
  restart.onClick = [flip] { flip("reset"); };
  fresh.onClick = [flip] { flip("reseed"); };
  freeze.onClick = [flip] { flip("freeze"); };
  iron.onClick = [flip] { flip("iron"); };
  logic.onClick = [this] {
    set("muse", 1);
    sync();
  };
  weighted.onClick = [this] {
    set("muse", 0);
    sync();
  };
  for (int j = 0; j < 8; ++j) {
    knob(7, "selector" + juce::String(j),
         juce::String(j < 4 ? "Theme " : "Interval ") + juce::String(j % 4 + 1),
         0, 39, 1);
    auto &slider = controls.back()->s;
    slider.textFromValueFunction = [](double x) {
      int n = juce::roundToInt(x);
      return n == 0    ? juce::String("LOW")
             : n == 39 ? juce::String("HIGH")
             : n <= 31 ? "B" + juce::String(n)
                       : "/" + juce::String(1 << (n - 31));
    };
    slider.setTextBoxIsEditable(false);
    slider.updateText();
  }
  for (int start : {15, 89})
    for (int j = 0; j < 8; ++j) {
      auto &slider = controls[size_t(start + j)]->s;
      slider.setSliderStyle(juce::Slider::LinearVertical);
      slider.setTextBoxStyle(juce::Slider::TextBoxBelow, start == 89, 63, 22);
      auto c = j < 4 ? ArmColours::sodium : ArmColours::cold;
      slider.setColour(juce::Slider::thumbColourId, c);
      slider.setColour(juce::Slider::trackColourId, c.darker(.7f));
      slider.setColour(juce::Slider::backgroundColourId, ArmColours::ground);
    }
  isMuse = state.getRawParameterValue("muse")->load() > .5f;
}
void sync() {
  auto flag = [](juce::Button &b, bool active) {
    b.setToggleState(active, juce::dontSendNotification);
  };
  bool nextLogic = state.getRawParameterValue("muse")->load() > .5f;
  if (isMuse != nextLogic) {
    isMuse = nextLogic;
    resized();
  }
  flag(logic, isMuse);
  flag(weighted, !isMuse);
  flag(pause, synth.paused.load());
  flag(freeze, state.getRawParameterValue("freeze")->load() > .5f);
  flag(iron, state.getRawParameterValue("iron")->load() > .5f);
  repaint();
}
void resized() override {
  for (int j = 0; j < 3; ++j) {
    tabs[j]->setBounds(12 + j * 166, 56, 161, 31);
    tabs[j]->setToggleState(page == j, juce::dontSendNotification);
  }
  prev.setBounds(674, 56, 33, 31);
  bank.setBounds(711, 56, 344, 31);
  next.setBounds(1059, 56, 33, 31);
  open.setBounds(1098, 56, 88, 31);
  save.setBounds(1190, 56, 88, 31);
  for (auto &k : controls) {
    k->s.setVisible(false);
    k->label.setVisible(false);
  }
  auto row = [&](int first, int n, int x, int y, int width, int h, int colour) {
    for (int j = 0; j < n; ++j) {
      auto &k = *controls[size_t(first + j)];
      k.s.setVisible(true);
      k.label.setVisible(true);
      putDial(k.s, k.label, {x + j * width / n, y, width / n, h}, colour);
    }
  };
  pause.setBounds(24, 592, 75, 32);
  advance.setBounds(105, 592, 75, 32);
  restart.setBounds(186, 592, 75, 32);
  fresh.setBounds(267, 592, 85, 32);
  freeze.setBounds(358, 592, 84, 32);
  row(84, 1, 1186, 665, 80, 89, 0);
  weighted.setVisible(page == 0);
  logic.setVisible(page == 0);
  iron.setVisible(page == 1);
  if (page == 0) {
    weighted.setBounds(635, 110, 105, 24);
    logic.setBounds(744, 110, 80, 24);
    for (int j = 0; j < 8; ++j) {
      auto &k = *controls[size_t((isMuse ? 89 : 15) + j)];
      k.s.setVisible(true);
      k.s.setBounds(290 + j * 68 + (j >= 4 ? 20 : 0), 176, 61, 340);
    }
    row(0, 1, 25, 142, 88, 89, 0);
    row(3, 2, 110, 142, 166, 89, 0);
    row(8, 1, 25, 249, 88, 86, 1);
    if (!isMuse) {
      row(1, 2, 110, 249, 166, 86, 1);
      row(23, 1, 1175, 143, 84, 85, 1);
    }
    row(9, 3, 22, 365, 254, 79, 2);
    row(12, 3, 22, 458, 254, 79, 2);
    row(24, 2, 896, 143, 258, 85, 1);
    row(26, 3, 896, 249, 366, 86, 1);
    row(29, 4, 896, 390, 366, 95, 0);
  } else if (page == 1) {
    for (int v = 0; v < 2; ++v) {
      int x = 22 + v * 420;
      row(33 + v * 8, 4, x, 134, 394, 86, v);
      row(37 + v * 8, 4, x, 231, 394, 86, v);
    }
    row(49, 4, 864, 178, 395, 99, 2);
    row(53, 4, 22, 373, 389, 79, 0);
    row(57, 4, 22, 464, 389, 79, 0);
    iron.setBounds(338, 344, 70, 23);
    row(61, 4, 443, 390, 391, 90, 1);
    row(65, 4, 864, 390, 395, 90, 2);
  } else {
    for (int i = 0; i < 4; i++)
      row(72 + 3 * i, 3, 102, 140 + i * 102, 630, 86, i);
    row(69, 3, 805, 154, 445, 100, 1);
    row(85, 4, 783, 385, 470, 97, 2);
  }
}
static int whiteKey(int j) {
  constexpr int offsets[] = {0, 2, 4, 5, 7, 9, 11};
  return 36 + 12 * (j / 7) + offsets[j % 7];
}
static bool sharp(int j) { return j < 27 && j % 7 != 2 && j % 7 != 6; }
int hitKey(int x, int y) const {
  if (x < 24 || x >= 1172 || y < 658 || y >= 756)
    return -1;
  if (y < 716)
    for (int j = 0; j < 27; j++)
      if (sharp(j) && std::abs(x - (65 + j * 41)) < 12)
        return whiteKey(j) + 1;
  return whiteKey((x - 24) / 41);
}
void mouseDown(const juce::MouseEvent &e) override {
  int at = hitKey(e.x, e.y);
  keyDown = at >= 0;
  if (keyDown)
    synth.manualKey = at;
}
void mouseDrag(const juce::MouseEvent &e) override {
  if (keyDown)
    synth.manualKey = hitKey(e.x, e.y);
}
void mouseUp(const juce::MouseEvent &) override {
  keyDown = false;
  synth.manualKey = -1;
}
void paint(juce::Graphics &g) override {
  using namespace ArmColours;
  heading(g, "SKIFTVERK",
          juce::String::fromUTF8("REGISTER  ·  DUAL VCO  ·  MASKINHALLEN"));
  drawTrace(g, synth.scope.audio, 506, "OUT L", sodium);
  drawTrace(g, synth.scope.control, 893, "LFO", cold);
  auto txt = [&](juce::String label, int x, int y, int w, juce::Colour c,
                 float sz = 12.f) {
    g.setColour(c);
    g.setFont(juce::FontOptions(sz, juce::Font::bold));
    g.drawText(label, x, y, w, 18, juce::Justification::centred);
  };
  auto bits = synth.lamps.load();
  int active = synth.sounding.load();
  if (page == 0) {
    drawPanel(g, {12, 98, 268, 470}, "REGISTER");
    drawPanel(g, {290, 98, 580, 470}, "MELODY");
    drawPanel(g, {880, 98, 398, 470}, "PITCH");
    txt("CLOCK", 24, 340, 65, muted);
    txt("RHYTHM", 892, 355, 79, muted);
    if (isMuse)
      txt("4 INPUT XOR / XNOR", 111, 275, 154, cold);
    for (int i = 0; i < 8; i++) {
      int cx = 320 + i * 68 + (i >= 4 ? 20 : 0);
      auto c = i < 4 ? sodium : cold;
      auto label =
          i < 4 ? "THEME " + juce::String(i + 1)
                : juce::String("INT ") +
                      juce::String::charToString(juce::juce_wchar('A' + i - 4));
      txt(label, cx - 33, 150, 66, c, 11);
      for (int k = 0; k < 40; k++) {
        int len = k % 5 == 0 ? 20 : 11;
        g.setColour(k % 5 == 0 ? line2 : line);
        g.fillRect(cx - len, 187 + k * 7, len * 2, 1);
      }
    }
    txt(isMuse ? "B1 - B31     /     CLOCK DIVIDERS     /     LOW + HIGH"
               : "THEME   /   REGISTER BIT                       INTERVAL   /  "
                 " SEMITONES",
        303, 530, 554, muted, 11);
    g.setColour(line);
    g.fillRect(897, 345, 363, 1);
    txt("KEY", 909, 512, 70, muted);
    txt(active < 0 ? "--"
                   : juce::MidiMessage::getMidiNoteName(active, true, true, 4),
        978, 512, 90, sodium, 19);
    txt("ACTIVE BITS   " +
            juce::String(juce::BigInteger(int(bits)).countNumberOfSetBits()),
        1080, 512, 171, cold);
  } else if (page == 1) {
    const char *blocks[] = {"VCO  1",
                            "VCO  2",
                            "MIXER",
                            "POLIVOKS   /   VCF",
                            "AMPLIFIER   /   ENV",
                            "FILTER   /   ENV"};
    for (int j = 0; j < 6; ++j)
      drawPanel(
          g,
          {12 + 421 * (j % 3), 98 + 236 * (j / 3), j % 3 == 2 ? 424 : 411, 230},
          blocks[j]);
    for (int i = 0; i < 2; ++i) {
      int x = 450 + 421 * i, y = 537;
      auto &a = controls[size_t(61 + 4 * i)]->s;
      double peak = x + 8 + 80 * std::sqrt(a.getValue() / 5.);
      double sustain = y - 29 * controls[size_t(63 + 4 * i)]->s.getValue();
      double release =
          x + 350 -
          100 * std::sqrt(controls[size_t(64 + 4 * i)]->s.getValue() / 5.);
      juce::Path env;
      env.startNewSubPath(x, y);
      env.lineTo(peak, y - 32);
      env.lineTo(
          peak + 12 +
              108 * std::sqrt(controls[size_t(62 + 4 * i)]->s.getValue() / 5.),
          sustain);
      env.lineTo(release, sustain);
      env.lineTo(x + 370, y);
      g.setColour(i ? concrete : cold);
      g.strokePath(env, juce::PathStrokeType(2));
    }
  } else {
    drawPanel(g, {12, 98, 740, 470}, "MODULATION MATRIX");
    drawPanel(g, {762, 98, 516, 227}, "PERFORMANCE");
    drawPanel(g, {762, 335, 516, 233}, "MIDI");
    for (int i = 0; i < 4; i++) {
      txt("0" + juce::String(i + 1), 30, 166 + i * 102, 58, lane(i), 18);
      txt(">", 299, 163 + i * 102, 30, lane(i), 18);
      g.setColour(line);
      g.fillRect(29, 232 + i * 102, 706, 1);
    }
  }
  drawPanel(g, {12, 578, 1266, 60}, {});
  for (int j = 0; j < 31; j++) {
    int x = 467 + j * 25;
    g.setColour((bits >> j) & 1 ? cold : raised);
    g.fillRoundedRectangle(float(x), 592, 18, 18, 4);
    txt(juce::String(j + 1), x - 3, 611, 24, muted, 9);
  }
  drawPanel(g, {12, 648, 1266, 120}, {});
  for (int j = 0; j < 28; j++) {
    int x = 24 + j * 41;
    g.setColour(active == whiteKey(j) ? sodium : tema::paperHi);
    g.fillRoundedRectangle(float(x), 658, 39, 98, 3);
    g.setColour(ArmColours::line2);
    g.drawRoundedRectangle(float(x) + .5f, 658.5f, 38, 97, 3, 1);
    if (j % 7 == 0)
      txt(juce::MidiMessage::getMidiNoteName(whiteKey(j), true, true, 4), x,
          732, 39, ground, 11);
  }
  for (int j = 0; j < 27; ++j)
    if (sharp(j)) {
      g.setColour(active == whiteKey(j) + 1 ? sodium : ground);
      g.fillRoundedRectangle(53.f + j * 41, 658, 23, 58, 3);
    }
}
