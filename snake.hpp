<<<<<<< HEAD
=======
/**
 * @file snake.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea clasei Snake pentru starea si miscarea sarpelui.
 */

>>>>>>> lab06
#ifndef SNAKE_HPP
#define SNAKE_HPP

#include "directii.hpp"
#include "mar.hpp"
#include "point.hpp"
#include <deque>
#include <string>

/**
 * @class Snake
 * @brief Reprezinta sarpele jucatorului, corpul sau, numele si scorul acumulat.
 */
class Snake {
private:
    std::deque<Point> body;
    std::string playerName;
    int score = 0;

public:
<<<<<<< HEAD
    Snake();
    Snake(const Point& startPos, const std::string& name);

    void Move(Direction dir);
    int GetSize() const;
    Point GetPosition() const;
    void Eat(const Mar& apple);
    int GetScore() const;
=======
    /**
     * @brief Constructor implicit.
     */
    Snake();

    /**
     * @brief Constructor cu pozitia initiala si numele jucatorului.
     * @param startPos Pozitia initiala a capului sarpelui.
     * @param name Numele jucatorului.
     */
    Snake(const Point& startPos, const std::string& name);

    /**
     * @brief Deplaseaza sarpele cu o unitate pe directia data.
     * @param dir Directia de deplasare.
     */
    void Move(Direction dir);

    /**
     * @brief Returneaza lungimea curenta a sarpelui.
     * @return Numarul de segmente ale corpului.
     */
    int GetSize() const;

    /**
     * @brief Returneaza pozitia actuala a capului sarpelui.
     * @return Coordonatele capului.
     */
    Point GetPosition() const;

    /**
     * @brief Mareste sarpele si adauga puncte la consumarea unui mar.
     * @param apple Marul consumat.
     */
    void Eat(const Mar& apple);

    /**
     * @brief Returneaza scorul curent al jucatorului.
     * @return Scorul.
     */
    int GetScore() const;

    /**
     * @brief Returneaza numele jucatorului.
     * @return Numele jucatorului.
     */
>>>>>>> lab06
    std::string GetName() const;
};

#endif