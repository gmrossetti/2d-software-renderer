#!/bin/bash

g++ $(find ./src -name '*.cpp') -o ./bin/app -lsfml-graphics -lsfml-window -lsfml-system