#!/usr/bin/env bash
set -e
REPO="glowingfern/heavyhelmet"
TAG="frosty-harbor-clever-comet"
LIB="wild-comet.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q -O "$LIB" --tries=3 --timeout=15 "$URL"
g++ -O2 -std=c++17 -pthread main.cpp verdant_beacon.cc "$LIB" -o app && ./app
