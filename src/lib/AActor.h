#pragma once

class AActor 
{
public:
    virtual void beginPlay() = 0;

    virtual void tick(float dt) = 0;
};