<<<<<<< HEAD
=======
/**
 * @file painter.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea clasei Painter pentru afisare si salvarea scorurilor.
 */

>>>>>>> lab06
#ifndef PAINTER_HPP
#define PAINTER_HPP

#include "abstractPainter.hpp"
#include "point.hpp"
#include <string>

<<<<<<< HEAD
class Painter : public AbstractPainter {
public:
    void DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const override;
    void WriteText(const Point& pos, const std::string& text) const override;
=======
/**
 * @class Painter
 * @brief Implementare concreta a AbstractPainter cu suport de salvare in fisier.
 */
class Painter : public AbstractPainter {
public:
    /**
     * @brief Afiseaza informatiile despre o imagine desenata.
     * @param topLeft Coltul din stanga-sus.
     * @param bottomRight Coltul din dreapta-jos.
     * @param image Denumirea imaginii.
     */
    void DrawImage(const Point& topLeft, const Point& bottomRight, const std::string& image) const override;

    /**
     * @brief Afiseaza un text la o pozitie data.
     * @param pos Pozitia textului.
     * @param text Continutul textului.
     */
    void WriteText(const Point& pos, const std::string& text) const override;

    /**
     * @brief Salveaza numele jucatorului si scorul intr-un fisier text.
     * @param playerName Numele jucatorului.
     * @param score Scorul obtinut.
     * @param filename Numele fisierului de salvare.
     */
    void SaveScore(const std::string& playerName, int score, const std::string& filename = "scores.txt") const;
>>>>>>> lab06
};

#endif