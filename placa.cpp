#include "placa.hpp"

Placa::Placa(int w, int h) : width(w), height(h) {}

int Placa::GetWidth() const {
    return width;
}

int Placa::GetHeight() const {
    return height;
}