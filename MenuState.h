#pragma once
#include "State.h"
#include <SFML/Graphics.hpp>
#include <vector>
#include <string>


class Game;

class MenuState : public GameState {
private:
    sf::Font m_font;
    std::vector<sf::Text> m_menuItems;
    int m_selectedIndex = 0;
    sf::Text m_title;
    Game* m_game;

public:
    MenuState(Game* game);
    void handleInput(sf::RenderWindow& window) override;
    void update() override;
    void render(sf::RenderWindow& window) override;
};