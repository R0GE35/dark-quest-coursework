#pragma once
#include "State.h"
#include "Player.h"
#include <SFML/Graphics.hpp>
#include <string>


class Game;

class InventoryState : public GameState {
private:
    Player& m_player;
    Game* m_game;
    sf::Font m_font;
    sf::Text m_list;
    sf::Text m_error;
    sf::Text m_hint;
    int m_selectedIndex = 0;

public:
    InventoryState(Player& player, Game* game);
    void handleInput(sf::RenderWindow& window) override;
    void update() override;
    void render(sf::RenderWindow& window) override;
};