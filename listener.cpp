#include "listener.hpp"
#include <iostream>

int Listener::GetKeyPressed() const {
    int key = 0;
    std::cin >> key;
    return key;
}