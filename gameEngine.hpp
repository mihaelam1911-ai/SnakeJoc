<<<<<<< HEAD
#ifndef GAMEENGINE_HPP
#define GAMEENGINE_HPP

=======
/**
 * @file gameEngine.hpp
 * @project SnakeJoc
 * @author Mihaela Cernenchi
 * @year 2026
 * @brief Definirea clasei GameEngine pentru coordonarea jocului.
 */

#ifndef GAMEENGINE_HPP
#define GAMEENGINE_HPP

>>>>>>> lab06
#include "abstractPainter.hpp"
#include "listener.hpp"
#include "mar.hpp"
#include "placa.hpp"
#include "snake.hpp"
#include <memory>
#include <vector>

/**
 * @class GameEngine
 * @brief Gestioneaza initializarea si rularea logicii principale a jocului.
 */
class GameEngine {
private:
    std::unique_ptr<Placa> board;
    std::unique_ptr<AbstractPainter> painter;
    std::unique_ptr<Listener> listener;
    std::shared_ptr<Snake> snake;
    std::vector<Mar> apples;

public:
<<<<<<< HEAD
    GameEngine();
    void Init();
=======
    /**
     * @brief Constructor care initializeaza componentele jocului.
     */
    GameEngine();

    /**
     * @brief Initializeaza datele jucatorului si merele de pe placa.
     */
    void Init();

    /**
     * @brief Executa un pas de rulare, proceseaza mutarea si salveaza scorul.
     */
>>>>>>> lab06
    void Run();
};

#endif