#!/bin/bash
set -euo pipefail
ROOT="$(cd "$(dirname "$0")" && pwd)"
cd "$ROOT"
if [[ "$(uname -m)" != "x86_64" ]]; then echo "Intel x86_64 macOS required (or run Terminal under Rosetta)."; exit 1; fi
command -v cmake >/dev/null || { echo "Install CMake: brew install cmake"; exit 1; }
cmake -S "$ROOT" -B "$ROOT/build-intel" -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_ARCHITECTURES=x86_64 -DCMAKE_OSX_DEPLOYMENT_TARGET=10.13
cmake --build "$ROOT/build-intel" --config Release --target SKIFTVERK_VST3 -j"$(sysctl -n hw.ncpu)"
echo "Build complete. Run SKIFTVERK_Install_Intel.command to install."
