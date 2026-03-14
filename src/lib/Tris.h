#pragma once

struct Point {
    int x;
    int y;
};

class Tris 
{
private:
public:
    Point v1;
    Point v2;
    Point v3;

    Tris(Point, Point, Point);
    
    float sign(Point, Point, Point);
    bool contains(Point);

    static Tris *factory();
};