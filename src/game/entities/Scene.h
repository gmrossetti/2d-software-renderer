#pragma once

#include <vector>
#include "Shape.h"

class Scene 
{
private:
public:
    // std::vector<Renderable> renderables;
    std::vector<Shape> shapes;
    // Scene();
    void init();

    std::vector<Tris> getSceneTris();
};