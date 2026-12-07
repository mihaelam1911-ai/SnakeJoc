#include "painter.hpp"
#include <fstream>
#include <iostream>

void Painter::DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const {
    std::cout << "Image " << image << " from " << topLeft << " to " << bottomRight << "\n";
}

void Painter::WriteText(const Point& pos, const std::string& text) const {
    std::cout << "Text at " << pos << ": " << text << "\n";
}

void Painter::SaveScore(const std::string& playerName, int score, const std::string& filename) const {
    std::ofstream out(filename, std::ios::app);
    if (out.is_open()) {
        out << playerName << " " << score << "\n";
    }
}