/**
 * @file directii.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea directiilor de miscare in joc.
 */

#ifndef DIRECTII_HPP
#define DIRECTII_HPP

#include <string>

/**
 * @enum Direction
 * @brief Enumeratie pentru directiile posibile de deplasare.
 */
enum class Direction {
    Up,
    Down,
    Left,
    Right
};

/**
 * @brief Converteste o valoare Direction in text.
 * @param d Directia de convertit.
 * @return Denumirea directiei sub forma de sir de caractere.
 */
std::string DirectionToText(Direction d);

#endif