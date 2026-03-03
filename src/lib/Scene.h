#pragma once

#include <vector>
// #include "Renderable.h"

struct Vertex {
    int x;
    int y;
};

class Scene 
{
private:
public:
    // std::vector<Renderable> renderables;
    std::vector<Vertex> vertices;
    // Scene();
    void init();
};