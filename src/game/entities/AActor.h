#pragma once

#include "lib/common.h"
#include "game/components/ShapeComponent.h"

class AActor 
{
public:
    virtual void beginPlay() = 0;

    virtual void tick(float dt) = 0;

    virtual Point getPositionPoint() = 0;

    ShapeComponent shapeComponent;
};