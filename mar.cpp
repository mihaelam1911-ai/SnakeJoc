#include "mar.hpp"

Mar::Mar() : pos(0, 0), name("Mar") {}

Mar::Mar(const Point& p, const std::string& n) : pos(p), name(n) {}

Point Mar::GetPosition() const {
    return pos;
}

std::string Mar::GetName() const {
    return name;
}

bool Mar::operator==(const Mar& other) const {
    return pos == other.pos && name == other.name;
}