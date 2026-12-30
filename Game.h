#pragma once
#include <SFML/Graphics.hpp>
#include <memory>
#include "Config.h"
#include "State.h"
#include "Player.h"


class Game {
private:
    GameConfig m_cfg;
    sf::RenderWindow m_window;
    std::unique_ptr<GameState> m_currentState;
    std::unique_ptr<Player> m_player;

public:
    Game(GameConfig cfg);
    void run();
    void changeState(std::unique_ptr<GameState> newState);
    Player& getPlayer() { return *m_player; }
};