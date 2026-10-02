#include "Matrix3D.h"
#include "lib/math/Vector3D.h"

#include <array>
#include <iostream>

Matrix3D Matrix3D::identity()
{
    Matrix3D m;

    *m.get(0, 0) = 1.f;
    *m.get(1, 1) = 1.f;
    *m.get(2, 2) = 1.f;

    return m;
}

void Matrix3D::print()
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

template <std::size_t N>
Matrix3D Matrix3D::multiplication(const std::array<Matrix3D, N>& matrices)
{
    auto res = Matrix3D::identity();

    for (const auto &m : matrices)
    {
        res *= m;
    }

    return res;
}

Matrix3D Matrix3D::operator*(Matrix3D& other)
{
    Matrix3D res;

    for (unsigned int i = 0; i < n_rows; i++)
    {
        for (unsigned int j = 0; j < n_cols; j++)
        {
            float acc = 0.f;

            for (unsigned int k = 0; k < n_cols; k++)
            {
                acc += *get(i, k) * *other.get(k, j);
            }

            *res.get(i, j) = acc;
        }
    }

    return res;
}

Vector3D Matrix3D::operator*(Vector3D& other)
{
    Vector3D res;

    for (unsigned int i = 0; i < n_rows; i++)
    {
        float acc = 0.f;

        for (unsigned int j = 0; j < Matrix3D::n_cols; j++)
        {
            acc += *get(i, j) * *other.get(j);
        }

        *res.get(i) = acc;
    }

    return res;
}

float *Matrix3D::get(unsigned int row, unsigned int col)
{
    if (row >= n_rows || col >= n_cols) return nullptr;

    return &m.at((row * n_cols) + col);
}

void Matrix3D::set(unsigned int row, unsigned int col, float value)
{
    if (row >= n_rows || col >= n_cols) return;

    m.at((row * n_cols) + col) = value;
}