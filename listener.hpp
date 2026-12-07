/**
 * @file listener.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea clasei Listener pentru citirea comenzilor de directie.
 */

#ifndef LISTENER_HPP
#define LISTENER_HPP

#include "directii.hpp"
#include <string>

/**
 * @class Listener
 * @brief Interpreteaza intrarile de la tastatura si comenzile de miscare.
 */
class Listener {
public:
    /**
     * @brief Citeste o tasta sau comanda de la utilizator.
     * @return Codul tastei citite.
     */
    int GetKeyPressed() const;

    /**
     * @brief Converteste un sir de intrare intr-o valoare Direction.
     * @param input Comanda introdusa de utilizator.
     * @return Directia corespunzatoare.
     */
    Direction ReadDirection(const std::string& input) const;
};

#endif