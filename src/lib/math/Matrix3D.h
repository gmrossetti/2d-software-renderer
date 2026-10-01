#pragma once

#include <array>
#include <iostream>

class Vector3D;

class Matrix3D 
{
public:
    static const unsigned int n_rows = 3;
    static const unsigned int n_cols = 3;

    // Matrix3D () {}

    static Matrix3D identity();

    void print();

    template <std::size_t N>
    static Matrix3D multiplication(const std::array<Matrix3D, N>& matrices);

    Matrix3D operator*(Matrix3D& other);

    Vector3D operator*(Vector3D& other);

    float *get(unsigned int row, unsigned int col);
    
    void set(unsigned int row, unsigned int col, float value);

private:
    std::array<float, n_rows * n_cols> m = {0.f};
};