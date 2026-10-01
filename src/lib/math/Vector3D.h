#pragma once

#include <array>
#include <iostream>

#include "lib/math/Matrix3D.h"
#include "lib/Point.h"

class Vector3D
{
public:
    static const unsigned int n_rows = 3;

    Vector3D () {}

    void print()
    {
        for (int i = 0; i < n_rows; i++)
        {
            std::cout << *get(i);

            std::cout << std::endl;
        }
    }

    // dot product
    float operator*(Vector3D& other)
    {
        float acc = 0.f;

        for (unsigned int i = 0; i < n_rows; i++)
        {
            acc += *get(i) * *other.get(i);
        }

        return acc;
    }

    Vector3D operator*(Matrix3D& other)
    {
        return other * *this;
    }

    float *get(unsigned int row)
    {
        if (row >= n_rows) return nullptr;

        return &v.at(row);
    }
    
    void *set(unsigned int row, float value)
    {
        if (row >= n_rows) return nullptr;

        v.at(row) = value;
    }

    Point toPoint()
    {
        return Point 
        {
            (int) *get(0) / *get(2),
            (int) *get(1) / *get(2)
        };
    }

private:
    std::array<float, n_rows> v = {0.f};
};