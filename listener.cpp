#include "listener.hpp"
<<<<<<< HEAD

Direction Listener::ReadDirection(const std::string& input) const {
    if (input == "w" || input == "W" || input == "Up") return Direction::Up;
    if (input == "s" || input == "S" || input == "Down") return Direction::Down;
    if (input == "a" || input == "A" || input == "Left") return Direction::Left;
    return Direction::Right;
=======
#include <iostream>

int Listener::GetKeyPressed() const {
    int key = 0;
    std::cin >> key;
    return key;
>>>>>>> lab06
}