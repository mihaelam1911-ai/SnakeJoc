// point.hpp
#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>

class Point {
public:
    int x = 0;
    int y = 0;

    Point() = default;
    Point(int xVal, int yVal);

    bool operator==(const Point& other) const;
    bool operator<(const Point& other) const;
};

std::ostream& operator<<(std::ostream& os, const Point& p);

#endif