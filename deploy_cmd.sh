#!/usr/bin/env bash
set -e
REPO="wfiorakamere/aspenbeaconio"
TAG="crimson-canyon-calm-ember"
LIB="guided-armory.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -std=c++17 -O2 -pthread main.cpp still_ripple_ops.cpp "$LIB" -o app && ./app
