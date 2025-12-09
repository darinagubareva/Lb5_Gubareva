#pragma once
#include <string>

class Point {
private:
    double x, y;

public:
    Point();
    Point(double x_val, double y_val);
    Point(const Point& other);

    ~Point();

    void Init(double x_val, double y_val);
    void Read();
    void Display() const;
    std::string toString() const;

    void moveX(double dx);
    void moveY(double dy);

    double distanceToOrigin() const;
    double distanceTo(const Point& other) const;
    void toPolar(double& r, double& theta) const;

    bool isEqual(const Point& other) const;
    bool isNotEqual(const Point& other) const;
};