#ifndef DIRECTII_HPP
#define DIRECTII_HPP

#include <string>

enum class Direction {
    Up,
    Down,
    Left,
    Right
};

std::string DirectionToText(Direction d);

#endif