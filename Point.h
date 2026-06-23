#pragma once

namespace Geometry
{
    struct Point2D
    {
        double x;
        double y;
    };

    void printPoint(const char* label, const Point2D& p);
    void movePoint(Point2D& p, double dx, double dy);
    double distanceTo(const Point2D& a, const Point2D& b);
    Point2D normalize(const Point2D& p);
}