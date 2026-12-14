#!/usr/bin/env bash
set -e
LIB="crisp-loop.a"
TAG="clever-anchor-frosty-badger"
REPO="rivasoleaf/simplecreasehub"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -pthread -O2 main.cpp "$LIB" -o app && ./app
