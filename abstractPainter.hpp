#ifndef ABSTRACTPAINTER_HPP
#define ABSTRACTPAINTER_HPP

#include "point.hpp"
#include <string>

class AbstractPainter {
public:
    virtual ~AbstractPainter() = default;
    virtual void DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const = 0;
    virtual void WriteText(const Point& pos, const std::string& text) const = 0;
};

#endif