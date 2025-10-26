#include "Point.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

Point::Point() {
    x = 0;
    y = 0;
    cout << "Конструктор за замовчуванням\n";
}

Point::Point(double a, double b) {
    x = a;
    y = b;
    cout << "Конструктор з параметрами\n";
}

Point::Point(const Point& other) {
    x = other.x;
    y = other.y;
    cout << "Конструктор копіювання\n";
}

Point::~Point() {
    cout << "Деструктор (" << x << "; " << y << ")\n";
}

void Point::Display() const {
    cout << "Точка: (" << x << "; " << y << ")" << endl;
}

double Point::DistanceToOrigin() const {
    return sqrt(x * x + y * y);
}

double Point::DistanceTo(const Point& other) const {
    return sqrt(pow(x - other.x, 2) + pow(y - other.y, 2));
}

void Point::MoveX(double dx) {
    x += dx;
}

void Point::MoveY(double dy) {
    y += dy;
}

bool Point::IsEqual(const Point& other) const {
    return (x == other.x && y == other.y);
}

void Point::ToPolar(double& r, double& theta) const {
    r = sqrt(x * x + y * y);
    theta = atan2(y, x);
}

string Point::toString() const {
    stringstream ss;
    ss << "(" << x << "; " << y << ")";
    return ss.str();
}