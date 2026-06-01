#pragma once

#include <vector>
#include "lib/Point.h"
#include "lib/Tris.h"

class ShapeComponent 
{
private:
public:
    std::vector<Tris> tris;
};