<<<<<<< HEAD
=======
/**
 * @file mar.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea clasei Mar pentru obiectele colectabile din joc.
 */

>>>>>>> lab06
#ifndef MAR_HPP
#define MAR_HPP

#include "point.hpp"
#include <string>

/**
 * @class Mar
 * @brief Reprezinta un mar pozitionat pe placa de joc.
 */
class Mar {
private:
    Point pos;
    std::string name;

public:
<<<<<<< HEAD
    Mar();
    Mar(const Point& p, const std::string& n = "Mar");

    Point GetPosition() const;
    std::string GetName() const;
=======
    /**
     * @brief Constructor implicit.
     */
    Mar();

    /**
     * @brief Constructor cu pozitie si denumire.
     * @param p Pozitia marului.
     * @param n Denumirea sau tipul marului.
     */
    Mar(const Point& p, const std::string& n = "Mar");

    /**
     * @brief Returneaza pozitia marului.
     * @return Coordonatele marului.
     */
    Point GetPosition() const;

    /**
     * @brief Returneaza numele marului.
     * @return Numele marului.
     */
    std::string GetName() const;

    /**
     * @brief Verifica egalitatea dintre doua mere.
     * @param other Celalalt obiect Mar.
     * @return true daca au aceeasi pozitie si acelasi nume.
     */
>>>>>>> lab06
    bool operator==(const Mar& other) const;
};

#endif