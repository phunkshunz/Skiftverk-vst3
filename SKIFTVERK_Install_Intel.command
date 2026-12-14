#!/bin/bash
set -euo pipefail
ROOT="$(cd "$(dirname "$0")" && pwd)"
cd "$ROOT"
echo "=== SKIFTVERK / Intel macOS VST3 installer ==="
ARCH="$(uname -m)"
if [[ "$ARCH" != "x86_64" ]]; then
  echo "This installer must run on an Intel Mac (x86_64)."
  echo "On Apple Silicon, use a Terminal running under Rosetta."
  read -r -p "Press Enter to exit..."
  exit 1
fi
if ! xcode-select -p >/dev/null 2>&1; then
  echo "Installing Xcode Command Line Tools..."
  xcode-select --install || true
  echo "Finish the Apple installer, then run this file again."
  read -r -p "Press Enter to exit..."
  exit 1
fi
if ! command -v cmake >/dev/null 2>&1; then
  echo "CMake is required. Install it with: brew install cmake"
  read -r -p "Press Enter to exit..."
  exit 1
fi
BUILD="$ROOT/build-intel"
cmake -S "$ROOT" -B "$BUILD" -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES=x86_64 -DCMAKE_OSX_DEPLOYMENT_TARGET=10.13
cmake --build "$BUILD" --config Release --target SKIFTVERK_VST3 -j"$(sysctl -n hw.ncpu)"
PLUGIN="$BUILD/SKIFTVERK_artefacts/Release/VST3/SKIFTVERK.vst3"
if [[ ! -d "$PLUGIN" ]]; then
  PLUGIN="$(find "$BUILD" -name 'SKIFTVERK.vst3' -type d -print -quit)"
fi
if [[ -z "$PLUGIN" || ! -d "$PLUGIN" ]]; then
  echo "Build finished but VST3 bundle was not found."
  exit 2
fi
BIN="$PLUGIN/Contents/MacOS/SKIFTVERK"
file "$BIN"
lipo -verify_arch x86_64 "$BIN"
DEST="$HOME/Library/Audio/Plug-Ins/VST3"
mkdir -p "$DEST"
rm -rf "$DEST/SKIFTVERK.vst3"
ditto "$PLUGIN" "$DEST/SKIFTVERK.vst3"
echo "Installed: $DEST/SKIFTVERK.vst3"
echo "Rescan plugins in Bitwig if it is already open."
read -r -p "Done. Press Enter to close..."
