#pragma once
#pragma once
#include <iostream>
#include <cmath>
#include <sstream>
#include <string>

class Point {
private:
    double x;
    double y;

public:
    Point();
    Point(double a, double b);
    Point(const Point& other);
    ~Point();

    void Display() const;
    double DistanceToOrigin() const;
    double DistanceTo(const Point& other) const;
    void MoveX(double dx);
    void MoveY(double dy);
    bool IsEqual(const Point& other) const;
    void ToPolar(double& r, double& theta) const;
    std::string toString() const;
};
