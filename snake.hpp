#ifndef SNAKE_HPP
#define SNAKE_HPP

#include "directii.hpp"
#include "mar.hpp"
#include "point.hpp"
#include <deque>
#include <string>

class Snake {
private:
    std::deque<Point> body;
    std::string playerName;
    int score = 0;

public:
    Snake();
    Snake(const Point& startPos, const std::string& name);

    void Move(Direction dir);
    int GetSize() const;
    Point GetPosition() const;
    void Eat(const Mar& apple);
    int GetScore() const;
    std::string GetName() const;
};

#endif