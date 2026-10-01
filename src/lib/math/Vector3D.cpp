#include <array>
#include <iostream>

#include "Vector3D.h"
#include "lib/math/Matrix3D.h"

void Vector3D::print()
{
    for (int i = 0; i < n_rows; i++)
    {
        std::cout << *get(i);

        std::cout << std::endl;
    }
}

// dot product
float Vector3D::operator*(Vector3D& other)
{
    float acc = 0.f;

    for (unsigned int i = 0; i < n_rows; i++)
    {
        acc += *get(i) * *other.get(i);
    }

    return acc;
}

Vector3D Vector3D::operator*(Matrix3D& other)
{
    return other * *this;
}

float *Vector3D::get(unsigned int row)
{
    if (row >= n_rows) return nullptr;

    return &v.at(row);
}

void Vector3D::set(unsigned int row, float value)
{
    if (row >= n_rows) return;

    v.at(row) = value;
}

// Point Vector3D::toPoint()
// {
//     return Point 
//     {
//         (int) *get(0) / *get(2),
//         (int) *get(1) / *get(2)
//     };
// }