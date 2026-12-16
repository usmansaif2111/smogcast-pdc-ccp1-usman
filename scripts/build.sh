#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
g++ -O3 -std=c++17 -Wall -Wextra -pedantic src/smogcast_serial.cpp -o smogcast_serial
echo "Build completed: ./smogcast_serial"
