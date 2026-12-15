#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")"
ROOT="$PWD"
PLUGIN="$ROOT/SKIFTVERK.vst3"
if [[ ! -d "$PLUGIN" ]]; then
  command -v cmake >/dev/null || { echo "CMake required for source build"; exit 1; }
  cmake -S "$ROOT" -B "$ROOT/build-universal" -DCMAKE_BUILD_TYPE=Release '-DCMAKE_OSX_ARCHITECTURES=x86_64;arm64' -DCMAKE_OSX_DEPLOYMENT_TARGET=10.15
  cmake --build "$ROOT/build-universal" --config Release --target SKIFTVERK_VST3 -j 3
  PLUGIN="$ROOT/build-universal/SKIFTVERK_artefacts/Release/VST3/SKIFTVERK.vst3"
fi
DEST="$HOME/Library/Audio/Plug-Ins/VST3"
mkdir -p "$DEST"
STAGE="$(mktemp -d "$DEST/.skiftverk.XXXXXX")"
TARGET="$DEST/SKIFTVERK.vst3"
trap 'if [[ -d "$STAGE/backup" && ! -e "$TARGET" ]]; then mv "$STAGE/backup" "$TARGET"; fi; rm -rf "$STAGE"' EXIT
ditto "$PLUGIN" "$STAGE/SKIFTVERK.vst3"
B="$STAGE/SKIFTVERK.vst3"
plutil -lint "$B/Contents/Info.plist"
lipo -verify_arch x86_64 arm64 "$B/Contents/MacOS/SKIFTVERK"
xattr -dr com.apple.quarantine "$B" 2>/dev/null || true
codesign --force --sign - "$B"
codesign --verify --strict "$B"
if [[ -e "$TARGET" ]]; then mv "$TARGET" "$STAGE/backup"; fi
mv "$B" "$TARGET"
echo "Installed: $TARGET — restart Bitwig or rescan VST3."
