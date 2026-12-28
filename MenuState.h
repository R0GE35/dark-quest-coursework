#pragma once
#include "State.h"
#include <SFML/Graphics.hpp>
#include <vector>
#include <string>

class MenuState : public GameState {
private:
    sf::Font m_font;
    std::vector<sf::Text> m_menuItems;
    int m_selectedIndex = 0;
    sf::Text m_title;

public:
    sf::Font& getFont() { return m_font; }
    
    sf::Text getTitle() { return m_title; }
    void setTitle(sf::Text title) { m_title = title; }

    MenuState();

    void handleInput(sf::RenderWindow& window) override;
    void update() override;
    void render(sf::RenderWindow& window) override;
};