#ifndef GAMEENGINE_HPP
#define GAMEENGINE_HPP

#include "abstractPainter.hpp"
#include "listener.hpp"
#include "mar.hpp"
#include "placa.hpp"
#include "snake.hpp"
#include <memory>
#include <vector>

class GameEngine {
private:
    std::unique_ptr<Placa> board;
    std::unique_ptr<AbstractPainter> painter;
    std::unique_ptr<Listener> listener;
    std::shared_ptr<Snake> snake;
    std::vector<Mar> apples;

public:
    GameEngine();
    void Init();
    void Run();
};

#endif