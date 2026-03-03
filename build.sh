#!/bin/bash

mkdir -p ./bin && g++ $(find ./src -name '*.cpp') -o ./bin/app -lsfml-graphics -lsfml-window -lsfml-system