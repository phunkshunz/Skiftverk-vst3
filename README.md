# SKIFTVERK — MASKINHALLEN

Industrial shift-register synthesizer for **Intel macOS (x86_64)** and Bitwig Studio.

## Current status
This repository starts the native JUCE VST3 project. It is an early development build, not a release-validated instrument. The first implementation provides a dual-saw voice, a clocked 31-bit shift-register pitch source, a basic resonant low-pass stage, host-BPM clock following, and a custom black-and-walnut control panel.

## Visual direction
Matte black instrument face, dark walnut side cheeks, warm amber/orange indicators, cream lettering and tactile rotary controls. Think late-70s/early-80s studio hardware rebuilt as a modern plugin.

## Build target
- macOS Intel x86_64
- VST3 only
- JUCE 8.0.6 fetched by CMake
- CMake + Apple Xcode Command Line Tools
- Deployment target: macOS 10.13 (actual compatibility depends on JUCE/toolchain and must be tested)

## Install
1. Install Xcode Command Line Tools: `xcode-select --install`
2. Install CMake: `brew install cmake`
3. Clone/download this repository.
4. Make the scripts executable once in Terminal: `chmod +x SKIFTVERK_Install_Intel.command SKIFTVERK_Build_Intel.command`.
5. In Finder, double-click `SKIFTVERK_Install_Intel.command` (or right-click and choose Open if macOS blocks it).
6. The script configures, builds, verifies x86_64 and copies the VST3 to `~/Library/Audio/Plug-Ins/VST3/`.

On Apple Silicon, run Terminal under Rosetta to produce the Intel binary. Bitwig must also run under Rosetta to load an Intel-only VST3.

## Known limitations in this first commit
- The DSP is a functional starting point, not yet the complete Polivoks/Kuzmin circuit model.
- The shift-register engine and scale/interval/theme controls are not yet feature complete.
- MIDI output is declared but generated MIDI is not implemented in this first pass.
- No preset browser, modulation routing matrix, hard sync, band-limited multi-wave oscillator, oversampling, or automated test suite yet.
- Compile and host validation are still required on an Intel Mac before calling this a working release.

## Development roadmap
1. Establish clean Intel build and test in Bitwig.
2. Complete oscillator and filter DSP, including oversampling and anti-aliasing.
3. Build the programmable shift-register sequencer, musical scales, intervals and feedback modes.
4. Add transport-aware timing, MIDI note/CC output and routing.
5. Finish modulation matrix, performance controls, presets and parameter automation.
6. Refine the retro industrial UI and package a tested installer.
