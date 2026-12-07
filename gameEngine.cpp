#include "gameEngine.hpp"
#include "painter.hpp"
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

GameEngine::GameEngine()
    : board(std::make_unique<Placa>(20, 20)),
      painter(std::make_unique<Painter>()),
      listener(std::make_unique<Listener>()),
      snake(std::make_shared<Snake>(Point(5, 5), "Player")) {}

void GameEngine::Init() {
    std::string name;
    std::cout << "Nume jucator: ";
    std::cin >> name;
    snake = std::make_shared<Snake>(Point(5, 5), name);

    apples.push_back(Mar(Point(6, 5), "Rosu"));
    apples.push_back(Mar(Point(2, 2), "Verde"));
}

void GameEngine::Run() {
    std::string cmd;
    std::cout << "Directie (d/a/w/s): ";
    std::cin >> cmd;

    Direction dir = listener->ReadDirection(cmd);
    snake->Move(dir);
    painter->WriteText(snake->GetPosition(), "Sarpele merge spre " + DirectionToText(dir));

    Mar wanted(Point(6, 5), "Rosu");
    auto it = std::find(apples.begin(), apples.end(), wanted);
    if (it != apples.end()) {
        snake->Eat(*it);
        std::cout << "A mancat marul: " << it->GetName() << "\n";
    }

    std::vector<int> scores = {30, 10, 20};
    std::vector<int> copyScores(scores.size());
    std::copy(scores.begin(), scores.end(), copyScores.begin());

    bool same = std::equal(scores.begin(), scores.end(), copyScores.begin());
    std::cout << "Copia este egala cu originalul: " << (same ? "Da" : "Nu") << "\n";

    std::sort(copyScores.begin(), copyScores.end());
    std::cout << "Scoruri sortate: ";
    for (int s : copyScores) {
        std::cout << s << " ";
    }
    std::cout << "\n";

    Painter* concretePainter = dynamic_cast<Painter*>(painter.get());
    if (concretePainter) {
        concretePainter->SaveScore(snake->GetName(), snake->GetScore());
    }

    painter->DrawImage(Point(0, 0), Point(board->GetWidth(), board->GetHeight()), "Placa");
}