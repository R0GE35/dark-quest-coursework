#include "MenuState.h"
#include "Game.h"
#include "BattleState.h"
#include "InventoryState.h"
#include <iostream>


MenuState::MenuState(Game* game)
    : m_title(m_font), m_font(), m_game(game)
{
    if (!m_font.openFromFile("tuffy.ttf")) {
        exit(1);
    }

    m_title.setFont(m_font);
    m_title.setString("DARK QUEST");
    m_title.setCharacterSize(50);
    m_title.setFillColor(sf::Color::White);
    m_title.setPosition({ 250.f, 50.f });

    std::vector<std::string> options = { "Start Battle", "Inventory", "Exit" };
    float yOffset = 150.f;
    for (size_t i = 0; i < options.size(); ++i) {
        sf::Text text(m_font, "DARK QUEST", 50);
        text.setFont(m_font);
        text.setString(options[i]);
        text.setCharacterSize(30);
        text.setPosition({ 300.f, yOffset });
        text.setFillColor(i == 0 ? sf::Color::White : sf::Color::Cyan);
        m_menuItems.push_back(text);
        yOffset += 40.f;
    }
}

void MenuState::handleInput(sf::RenderWindow& window) {
    while (const auto event = window.pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            window.close();
        }

        if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>()) {
            if (keyPress->scancode == sf::Keyboard::Scancode::Up || keyPress->scancode == sf::Keyboard::Scancode::PageUp) {
                m_menuItems[m_selectedIndex].setFillColor(sf::Color::Cyan);
                if (m_selectedIndex > 0) m_selectedIndex--;
                else m_selectedIndex = static_cast<int>(m_menuItems.size()) - 1;
                m_menuItems[m_selectedIndex].setFillColor(sf::Color::White);
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::Down || keyPress->scancode == sf::Keyboard::Scancode::PageDown) {
                m_menuItems[m_selectedIndex].setFillColor(sf::Color::Cyan);
                if (m_selectedIndex < static_cast<int>(m_menuItems.size()) - 1) m_selectedIndex++;
                else m_selectedIndex = 0;
                m_menuItems[m_selectedIndex].setFillColor(sf::Color::White);
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::Enter || keyPress->scancode == sf::Keyboard::Scancode::Space) {
                switch (m_selectedIndex) {
                case 0:
                    m_game->changeState(std::make_unique<BattleState>(m_game->getPlayer(), m_game));
                    break;
                case 1:
                    m_game->changeState(std::make_unique<InventoryState>(m_game->getPlayer(), m_game));
                    break;
                case 2:
                    window.close();
                    break;
                }
            }
        }
    }
}

void MenuState::update() {}

void MenuState::render(sf::RenderWindow& window) {
    window.clear(sf::Color::Black);
    window.draw(m_title);
    for (const auto& item : m_menuItems) {
        window.draw(item);
    }
    window.display();
}