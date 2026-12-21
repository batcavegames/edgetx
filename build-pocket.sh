#!/bin/bash
# Rebuild the Pocket firmware (run in Git Bash)
set -e
cd "$(dirname "$0")"; . /g/edgetx-tools/env.sh; export EDGETX_VERSION_SUFFIX=xbox
cmake --build build/pocket --target firmware-size
mkdir -p build/out; cp build/pocket/firmware.bin build/out/pocket-2.12.6-xbox.bin
