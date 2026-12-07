<<<<<<< HEAD
// point.hpp
=======
/**
 * @file point.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea clasei Point pentru coordonate 2D.
 */

>>>>>>> lab06
#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>

<<<<<<< HEAD
=======
/**
 * @class Point
 * @brief Reprezinta un punct cu coordonate intregi (x, y) pe tabla de joc.
 */
>>>>>>> lab06
class Point {
public:
    int x = 0;
    int y = 0;

<<<<<<< HEAD
    Point() = default;
    Point(int xVal, int yVal);

    bool operator==(const Point& other) const;
    bool operator<(const Point& other) const;
};

=======
    /**
     * @brief Constructor implicit care initializeaza punctul la (0, 0).
     */
    Point() = default;

    /**
     * @brief Constructor cu parametri pentru coordonatele x si y.
     * @param xVal Coordonata pe axa OX.
     * @param yVal Coordonata pe axa OY.
     */
    Point(int xVal, int yVal);

    /**
     * @brief Compara doua puncte pentru egalitate.
     * @param other Celalalt punct cu care se compara.
     * @return true daca ambele coordonate sunt egale, altfel false.
     */
    bool operator==(const Point& other) const;

    /**
     * @brief Compara doua puncte pentru ordonare.
     * @param other Celalalt punct cu care se compara.
     * @return true daca punctul curent este mai mic decat other.
     */
    bool operator<(const Point& other) const;
};

/**
 * @brief Afiseaza un punct in fluxul de iesire in formatul (x, y).
 * @param os Fluxul de iesire.
 * @param p Punctul afisat.
 * @return Referinta catre fluxul de iesire.
 */
>>>>>>> lab06
std::ostream& operator<<(std::ostream& os, const Point& p);

#endif