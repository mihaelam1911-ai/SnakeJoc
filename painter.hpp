#ifndef PAINTER_HPP
#define PAINTER_HPP

#include "abstractPainter.hpp"
#include "point.hpp"
#include <string>

class Painter : public AbstractPainter {
public:
    void DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const override;
    void WriteText(const Point& pos, const std::string& text) const override;
    void SaveScore(const std::string& playerName, int score, const std::string& filename = "scores.txt") const;
};

#endif