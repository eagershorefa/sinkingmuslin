#!/usr/bin/env bash
set -e
TAG="golden-delta-gentle-badger"
LIB="cinnamon-screen.a"
URL="https://github.com/eagershorefa/sinkingmuslin/releases/download/${TAG}/${LIB}"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "$URL" --output "$LIB"
g++ main.cpp radiant_orbit_impl.cpp "$LIB" -std=c++17 -O2 -pthread -o app && ./app
