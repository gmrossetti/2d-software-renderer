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

// Vector3D Vector3D::operator*(Matrix3D& other)
// {
//     return other * *this;
// }

Vector3D Vector3D::operator*(Matrix3D& other)
{
    Vector3D res;
    float x0 = *other.get(0, 0) * *get(0) + *other.get(0, 1) * *get(1) + *other.get(0, 2) * *get(2);
    float x1 = *other.get(1, 0) * *get(0) + *other.get(1, 1) * *get(1) + *other.get(1, 2) * *get(2);
    float x2 = *other.get(2, 0) * *get(0) + *other.get(2, 1) * *get(1) + *other.get(2, 2) * *get(2);
    
    // Vector3D res;
    // float x0 = *other.get(0, 0) * *get(0) + *other.get(0, 1) * *get(1) + *other.get(0, 2) * *get(2);
    // float x1 = *other.get(1, 0) * *get(0) + *other.get(1, 1) * *get(1) + *other.get(1, 2) * *get(2);
    // float x2 = *other.get(2, 0) * *get(0) + *other.get(2, 1) * *get(1) + *other.get(2, 2) * *get(2);

    res.set(0, x0);
    res.set(0, x1);
    res.set(0, x2);

    return res;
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