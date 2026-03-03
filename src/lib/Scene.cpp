#include "Scene.h"

// Scene::Scene()
// {
//     auto renderable = new Renderable();
//     Scene::renderables.push_back(renderable);
// }

// void Scene::drawGrid(std::vector<sf::Color> &grid)
// {
// }

void Scene::init()
{
    Vertex v1;
    v1.x = 1;
    v1.y = 1;
    
    vertices.push_back(v1);
}