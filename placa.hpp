<<<<<<< HEAD
=======
/**
 * @file placa.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea clasei Placa pentru dimensiunile tablei de joc.
 */

>>>>>>> lab06
#ifndef PLACA_HPP
#define PLACA_HPP

/**
 * @class Placa
 * @brief Reprezinta suprafata de joc caracterizata prin latime si inaltime.
 */
class Placa {
private:
    int width;
    int height;

public:
<<<<<<< HEAD
    Placa(int w = 20, int h = 20);
    int GetWidth() const;
=======
    /**
     * @brief Constructor cu dimensiuni implicite 20x20.
     * @param w Latimea placii.
     * @param h Inaltimea placii.
     */
    Placa(int w = 20, int h = 20);

    /**
     * @brief Returneaza latimea placii.
     * @return Latimea.
     */
    int GetWidth() const;

    /**
     * @brief Returneaza inaltimea placii.
     * @return Inaltimea.
     */
>>>>>>> lab06
    int GetHeight() const;
};

#endif