#include "snake.hpp"

Snake::Snake() : playerName("Player"), score(0) {
    body.push_back(Point(5, 5));
}

Snake::Snake(const Point& startPos, const std::string& name) : playerName(name), score(0) {
    body.push_back(startPos);
}

void Snake::Move(Direction dir) {
    Point head = body.front();
    if (dir == Direction::Up) head.y -= 1;
    if (dir == Direction::Down) head.y += 1;
    if (dir == Direction::Left) head.x -= 1;
    if (dir == Direction::Right) head.x += 1;

    body.push_front(head);
    body.pop_back();
}

int Snake::GetSize() const {
    return static_cast<int>(body.size());
}

Point Snake::GetPosition() const {
    return body.front();
}

void Snake::Eat(const Mar& apple) {
    (void)apple;
    body.push_back(body.back());
    score += 10;
}

int Snake::GetScore() const {
    return score;
}

std::string Snake::GetName() const {
    return playerName;
}