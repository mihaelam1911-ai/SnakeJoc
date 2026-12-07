<<<<<<< HEAD
=======
/**
 * @file abstractPainter.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea interfetei AbstractPainter pentru desenare.
 */

>>>>>>> lab06
#ifndef ABSTRACTPAINTER_HPP
#define ABSTRACTPAINTER_HPP

#include "point.hpp"
#include <string>

<<<<<<< HEAD
class AbstractPainter {
public:
    virtual ~AbstractPainter() = default;
    virtual void DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const = 0;
=======
/**
 * @class AbstractPainter
 * @brief Clasa abstracta care defineste operatiile de baza de afisare.
 */
class AbstractPainter {
public:
    /**
     * @brief Destructor virtual implicit.
     */
    virtual ~AbstractPainter() = default;

    /**
     * @brief Deseneaza o imagine intre doua puncte.
     * @param topLeft Coltul din stanga-sus.
     * @param bottomRight Coltul din dreapta-jos.
     * @param image Denumirea imaginii.
     */
    virtual void DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const = 0;

    /**
     * @brief Afiseaza un text la o pozitie data.
     * @param pos Pozitia textului.
     * @param text Continutul textului.
     */
>>>>>>> lab06
    virtual void WriteText(const Point& pos, const std::string& text) const = 0;
};

#endif