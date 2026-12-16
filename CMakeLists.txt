cmake_minimum_required(VERSION 3.22)
set(CMAKE_OSX_ARCHITECTURES "x86_64;arm64" CACHE STRING "Universal macOS")
set(CMAKE_OSX_DEPLOYMENT_TARGET "10.15" CACHE STRING "Minimum macOS")
project(SKIFTVERK VERSION 0.2.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(JUCE
  GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
  GIT_TAG 8.0.6
  GIT_SHALLOW TRUE)
FetchContent_MakeAvailable(JUCE)

juce_add_plugin(SKIFTVERK
  COMPANY_NAME "MASKINHALLEN"
  BUNDLE_ID "se.maskinhallen.skiftverk"
  PLUGIN_MANUFACTURER_CODE Mkhl
  PLUGIN_CODE Skft
  FORMATS VST3
  PRODUCT_NAME "SKIFTVERK"
  DESCRIPTION "Industrial shift-register synthesizer"
  IS_SYNTH TRUE
  NEEDS_MIDI_INPUT TRUE
  NEEDS_MIDI_OUTPUT TRUE
  IS_MIDI_EFFECT FALSE
  EDITOR_WANTS_KEYBOARD_FOCUS TRUE
  COPY_PLUGIN_AFTER_BUILD FALSE)

juce_generate_juce_header(SKIFTVERK)
target_sources(SKIFTVERK PRIVATE
  Source/PluginProcessor.cpp
  Source/PluginEditor.cpp)
target_compile_definitions(SKIFTVERK PUBLIC
  JUCE_WEB_BROWSER=0
  JUCE_USE_CURL=0
  JUCE_VST3_CAN_REPLACE_VST2=0)
target_link_libraries(SKIFTVERK PRIVATE
  juce::juce_audio_utils
  juce::juce_dsp
  PUBLIC juce::juce_recommended_config_flags
         juce::juce_recommended_lto_flags
         juce::juce_recommended_warning_flags)

# CI: macOS Intel x86_64 VST3 validation is handled by .github/workflows/build-macos-intel.yml

# Exercise the real JUCE editor without a DAW.
add_executable(PanelSnapshot EXCLUDE_FROM_ALL Source/PanelSnapshot.cpp)
target_include_directories(PanelSnapshot PRIVATE $<TARGET_PROPERTY:SKIFTVERK,INCLUDE_DIRECTORIES>)
target_compile_definitions(PanelSnapshot PRIVATE JUCE_GLOBAL_MODULE_SETTINGS_INCLUDED=1)
target_link_libraries(PanelSnapshot PRIVATE SKIFTVERK)
