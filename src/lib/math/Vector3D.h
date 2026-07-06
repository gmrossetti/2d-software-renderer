#pragma once

#include <array>
#include <iostream>

#include "lib/math/Matrix3D.h"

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
        Vector3D res;

        for (unsigned int i = 0; i < n_rows; i++)
        {
            float acc = 0.f;

            for (unsigned int j = 0; j < Matrix3D::n_cols; j++)
            {
                acc += *other.get(i, j) * *get(j);
            }

            *res.get(i) = acc;
        }

        return res;
    }

    float *get(unsigned int row)
    {
        if (row >= n_rows) return nullptr;

        return &v.at(row);
    }

private:
    std::array<float, n_rows> v = {0.f};
};