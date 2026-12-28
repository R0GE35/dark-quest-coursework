#include <SFML/Graphics.hpp>
#include <iostream>
#include "MenuState.h"

MenuState::MenuState() : m_title(m_font)
{
    if (!m_font.openFromFile("tuffy.ttf")) {
        throw std::runtime_error("Failed to load font! Place tuffy.ttf in x64/Debug folder.");
    }

    m_title.setFont(m_font);
    m_title.setString("DARK QUEST");
    m_title.setCharacterSize(50);
    m_title.setFillColor(sf::Color::White);
    m_title.setPosition({ 250.f, 50.f });

    std::vector<std::string> options = { "Start Game", "Load Game", "Exit" };

    float yOffset = 150.f;
    for (size_t i = 0; i < options.size(); ++i) {
        sf::Text text(m_font, options[i], 30);
        text.setPosition({ 300.f, yOffset });
        text.setFillColor(i == 0 ? sf::Color::White : sf::Color::Cyan);

        m_menuItems.push_back(std::move(text));
        yOffset += 40.f;
    }
}

void MenuState::handleInput(sf::RenderWindow& window) {
    while (const auto event = window.pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            window.close();
        }

        if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>()) {

            if (keyPress->scancode == sf::Keyboard::Scancode::Up ||
                keyPress->scancode == sf::Keyboard::Scancode::PageUp) {

                m_menuItems[m_selectedIndex].setFillColor(sf::Color::Cyan);

                if (m_selectedIndex > 0) {
                    m_selectedIndex--;
                }
                else {
                    m_selectedIndex = static_cast<int>(m_menuItems.size()) - 1;
                }

                m_menuItems[m_selectedIndex].setFillColor(sf::Color::White);
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::Down ||
                keyPress->scancode == sf::Keyboard::Scancode::PageDown) {

                m_menuItems[m_selectedIndex].setFillColor(sf::Color::Cyan);

                if (m_selectedIndex < static_cast<int>(m_menuItems.size()) - 1) {
                    m_selectedIndex++;
                }
                else {
                    m_selectedIndex = 0; 
                }

                m_menuItems[m_selectedIndex].setFillColor(sf::Color::White);
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::Enter ||
                keyPress->scancode == sf::Keyboard::Scancode::Space) {

                switch (m_selectedIndex) {
                case 0: 
                    std::cout << "Starting New Game...\n";
                    // Здесь позже будет changeState(new BattleState(...))
                    break;
                case 1: 
                    std::cout << "Loading Saved Game...\n";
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

    window.draw(this->getTitle());

    for (const auto& item : m_menuItems) {
        window.draw(item);
    }

    window.display();               
}