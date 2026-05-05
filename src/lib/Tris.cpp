#include "Tris.h"

Tris::Tris(Point v1, Point v2, Point v3)
{
    Tris::v1 = v1;
    Tris::v2 = v2;
    Tris::v3 = v3;
}

float Tris::sign(Point p1, Point p2, Point p3)
{
    return (p1.x - p3.x) * (p2.y - p3.y) - (p2.x - p3.x) * (p1.y - p3.y);
}

bool Tris::contains(Point pt)
{
    float d1, d2, d3;
    bool has_neg, has_pos;

    d1 = sign(pt, v1, v2);
    d2 = sign(pt, v2, v3);
    d3 = sign(pt, v3, v1);

    has_neg = (d1 < 0) || (d2 < 0) || (d3 < 0);
    has_pos = (d1 > 0) || (d2 > 0) || (d3 > 0);

    return !(has_neg && has_pos);
}

Tris *Tris::factory()
{
    Point v1;
    v1.x = 0;
    v1.y = 0;

    Point v2;
    v1.x = 1;
    v1.y = 0;

    Point v3;
    v1.x = 0;
    v1.y = 1;

    return new Tris(v1, v2, v3);
}

std::vector<Tris> *Tris::getTrisFromPointList(std::vector<Point> &points)
{
    if (points.size() < 3)
    {
        throw "A minimum of 3 points is required.";
    }

    std::vector<Tris> vectTris;

    for (int i = 1; i < points.size(); i++)
    {
        Tris *tris = 0;

        if (i == points.size())
        {
            tris = &Tris(
                points.at(i - 1), 
                points.at(i), 
                points.at(0)
            );
        } else
        {
            tris = &Tris(
                points.at(i - 1), 
                points.at(i), 
                points.at(i + 1)
            );
        }

        vectTris.push_back(
            *tris
        );
    }

    return &vectTris;
}