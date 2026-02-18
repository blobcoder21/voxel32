#!/usr/bin/env bash

# Simple helper to compile and upload the current sketch using arduino-cli
# Default port and board can be overridden via environment variables:
#   PORT=/dev/ttyUSB0 FQBN=esp32:esp32:esp32s3 ./upload.sh

set -euo pipefail

SKETCH_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

# Defaults – change FQBN if your ESP32-S3 variant is different
PORT="${PORT:-/dev/ttyACM0}"
FQBN="${FQBN:-esp32:esp32:esp32s3}"

echo "Sketch directory: ${SKETCH_DIR}"
echo "Using FQBN:       ${FQBN}"
echo "Using port:       ${PORT}"
echo

echo "==> Compiling…"
arduino-cli compile --fqbn "${FQBN}" "${SKETCH_DIR}"

echo
echo "==> Uploading…"
arduino-cli upload --fqbn "${FQBN}" -p "${PORT}" "${SKETCH_DIR}"

echo
echo "Done."

