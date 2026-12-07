#ifndef LISTENER_HPP
#define LISTENER_HPP

#include "directii.hpp"
#include <string>

class Listener {
public:
    Direction ReadDirection(const std::string& input) const;
};

#endif