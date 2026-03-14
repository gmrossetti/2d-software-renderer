#pragma once

#include <vector>
// #include "Renderable.h"
#include "Tris.h"

class Scene 
{
private:
public:
    // std::vector<Renderable> renderables;
    std::vector<Tris> tris;
    // Scene();
    void init();
};