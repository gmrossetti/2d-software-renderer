#pragma once

#include <array>
#include <iostream>

#include "lib/Point.h"

class Matrix3D;

class Vector3D
{
public:
    static const unsigned int n_rows = 3;

    // Vector3D () {}

    void print();

    // dot product
    float operator*(Vector3D& other);

    Vector3D operator*(Matrix3D& other);

    float *get(unsigned int row);
    
    void set(unsigned int row, float value);

    Point toPoint();

private:
    std::array<float, n_rows> v = {0.f};
};