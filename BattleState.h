#pragma once
#include "State.h"
#include "Player.h"
#include "Enemy.h"
#include <SFML/Graphics.hpp>
#include <memory>


class Game;

class BattleState : public GameState {
private:
    Player& m_player;
    std::unique_ptr<Enemy> m_enemy;
    sf::Font m_font;
    sf::Text m_info;
    Game* m_game;
    std::string m_log;

public:
    BattleState(Player& player, Game* game);
    void handleInput(sf::RenderWindow& window) override;
    void update() override;
    void render(sf::RenderWindow& window) override;
};