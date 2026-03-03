#!/bin/bash

g++ $(find ./src -name '*.cpp') -o app -lsfml-graphics -lsfml-window -lsfml-system