#pragma once

#include "lib/math/Vector3D.h"

struct Point {
    int x;
    int y;

    Vector3D toVector3D()
    {
        Vector3D v;
        v.set(0, x);
        v.set(1, y);
        v.set(2, 1);

        return v;
    }
};