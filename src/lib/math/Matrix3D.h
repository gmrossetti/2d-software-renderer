#pragma once

#include <array>

#include <iostream>

class Matrix3D 
{
public:
    static const unsigned int n_rows = 3;
    static const unsigned int n_cols = 3;

    Matrix3D ()
    {
        *get(0, 0) = 1.f;
        *get(1, 1) = 1.f;
        *get(2, 2) = 1.f;
    }

    void print()
    {
        for (int i = 0; i < n_rows; i++)
        {
            for (int j = 0; j < n_cols; j++)
            {
                std::cout << *get(i, j);
            }

            std::cout << std::endl;
        }
    }

private:
    std::array<float, n_rows * n_cols> m = {0.f};

    float *get(unsigned int row, unsigned int col)
    {
        if (row >= n_rows || col >= n_cols) return nullptr;

        return &m.at((row * n_cols) + col);
    }
};