#include "Scene.h"

void Scene::init()
{
    
}

std::vector<Tris> Scene::getSceneTris()
{
    std::vector<Tris> trisTotal;

    for (auto shape : shapes)
    {
        for (auto tris : shape.tris)
        {
            trisTotal.push_back(tris);
        }
    }

    return trisTotal;
}