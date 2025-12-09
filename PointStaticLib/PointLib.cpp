#include "PointLib.h"
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

Point::Point() {
    x = 0.0;
    y = 0.0;
}

Point::Point(double x_val, double y_val) {
    x = x_val;
    y = y_val;
}

Point::Point(const Point& other) {
    x = other.x;
    y = other.y;
}

Point::~Point() {
}

void Point::Init(double x_val, double y_val) {
    x = x_val;
    y = y_val;
}

void Point::Read() {
    cout << "¬вед≥ть координату x: ";
    cin >> x;
    cout << "¬вед≥ть координату y: ";
    cin >> y;
}

void Point::Display() const {
    cout << "(" << x << ", " << y << ")" << endl;
}

string Point::toString() const {
    return "(" + to_string(x) + ", " + to_string(y) + ")";
}

void Point::moveX(double dx) {
    x += dx;
}

void Point::moveY(double dy) {
    y += dy;
}

double Point::distanceToOrigin() const {
    return sqrt(x * x + y * y);
}

double Point::distanceTo(const Point& other) const {
    double dx = x - other.x;
    double dy = y - other.y;
    return sqrt(dx * dx + dy * dy);
}

void Point::toPolar(double& r, double& theta) const {
    r = distanceToOrigin();
    theta = atan2(y, x);
}

bool Point::isEqual(const Point& other) const {
    return (x == other.x) && (y == other.y);
}

bool Point::isNotEqual(const Point& other) const {
    return !isEqual(other);
}