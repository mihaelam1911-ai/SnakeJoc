#ifndef PLACA_HPP
#define PLACA_HPP

class Placa {
private:
    int width;
    int height;

public:
    Placa(int w = 20, int h = 20);
    int GetWidth() const;
    int GetHeight() const;
};

#endif