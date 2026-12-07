#include "directii.hpp"

std::string DirectionToText(Direction d) {
    if (d == Direction::Up) return "Up";
    if (d == Direction::Down) return "Down";
    if (d == Direction::Left) return "Left";
    return "Right";
}