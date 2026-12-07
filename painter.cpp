#include "painter.hpp"
#include <iostream>

void Painter::DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const {
    std::cout << "Image " << image << " from " << topLeft << " to " << bottomRight << "\n";
}

void Painter::WriteText(const Point& pos, const std::string& text) const {
    std::cout << "Text at " << pos << ": " << text << "\n";
}