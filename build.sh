#!/bin/bash

PLATFORM="auto"

while [[ $# -gt 0 ]]; do
  case "$1" in
    --platform)
      PLATFORM="$2"
      shift 2
      ;;
    *)
      echo "Unknown argument: $1"
      exit 1
      ;;
  esac
done

if [[ "$PLATFORM" == "auto" ]]; then
  case "$(uname)" in
    Darwin) PLATFORM="macos" ;;
    Linux)  PLATFORM="linux" ;;
    *)
      echo "Unsupported platform: $(uname)"
      exit 1
      ;;
  esac
fi

if [[ "$PLATFORM" == "linux" ]]; then
  echo "Building for Linux..."

  mkdir -p ./bin && g++ $(find ./src -name '*.cpp') -o ./bin/app -std=c++2a -Isrc -lsfml-graphics -lsfml-window -lsfml-system
elif [[ "$PLATFORM" == "macos" ]]; then
  echo "Building for macOS..."

  export SFML_DIR="/opt/homebrew/Cellar/sfml@2/2.6.2_1" 

  mkdir -p ./bin && g++ $(find ./src -name '*.cpp') -o ./bin/app -std=c++20 -Isrc -I$SFML_DIR/include -L$SFML_DIR/lib -lsfml-graphics -lsfml-window -lsfml-system
else
  echo "Unsupported platform: $PLATFORM"
  exit 1
fi