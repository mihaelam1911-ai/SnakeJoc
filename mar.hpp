#ifndef MAR_HPP
#define MAR_HPP

#include "point.hpp"
#include <string>

class Mar {
private:
    Point pos;
    std::string name;

public:
    Mar();
    Mar(const Point& p, const std::string& n = "Mar");

    Point GetPosition() const;
    std::string GetName() const;
    bool operator==(const Mar& other) const;
};

#endif