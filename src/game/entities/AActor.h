#pragma once

#include "lib/Point.h"
#include "game/components/ShapeComponent.h"

class AActor 
{
public:
    AActor(ShapeComponent shapeComponent)
        : shapeComponent(shapeComponent)
    {}
    
    virtual void beginPlay() = 0;

    virtual void tick(float dt) = 0;

    virtual Point getPositionPoint() = 0;

    virtual float getSize() = 0;

    virtual float getRotation() = 0;

    ShapeComponent shapeComponent;
};