
# Requirements:
- libsfml-dev: ```sudo apt install libsfml-dev```

This project uses SFML, a simple, fast, cross-platform and object-oriented multimedia API

# Compiling (Ubuntu):
## Using bash script:
- ```./build.sh```
## Manually:
- ```g++ $(find ./src -name '*.cpp') -o ./bin/app -lsfml-graphics -lsfml-window -lsfml-system```

# Executing (Ubuntu):
- ```./bin/app```