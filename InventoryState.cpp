#include "InventoryState.h"
#include "Game.h"
#include "MenuState.h"
#include "InventoryException.h"
#include <sstream>


InventoryState::InventoryState(Player& player, Game* game)
    : m_list(m_font), m_error(m_font), m_hint(m_font), m_player(player), m_game(game)
{
    if (!m_font.openFromFile("tuffy.ttf")) {
        exit(1);
    }

    m_list.setFont(m_font);
    m_list.setCharacterSize(24);
    m_list.setFillColor(sf::Color::White);
    m_list.setPosition({ 50.f, 50.f });

    m_error.setFont(m_font);
    m_error.setCharacterSize(22);
    m_error.setFillColor(sf::Color::Red);
    m_error.setPosition({ 50.f, 380.f });

    m_hint.setFont(m_font);
    m_hint.setCharacterSize(20);
    m_hint.setFillColor(sf::Color::Cyan);
    m_hint.setPosition({ 50.f, 440.f });
    m_hint.setString("[Up/Down] Select  [E] Equip  [U] Use  [ESC] Menu");
}

void InventoryState::handleInput(sf::RenderWindow& window) {
    while (const auto event = window.pollEvent()) {
        if (event->is<sf::Event::Closed>()) window.close();

        if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>()) {
            int size = static_cast<int>(m_player.getInventory().size());

            if (keyPress->scancode == sf::Keyboard::Scancode::Up) {
                if (m_selectedIndex > 0) m_selectedIndex--;
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::Down) {
                if (m_selectedIndex < size - 1) m_selectedIndex++;
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::E) {
                try {
                    m_player.equipWeapon(m_selectedIndex);
                    m_error.setString("");
                }
                catch (const InventoryException& e) {
                    m_error.setString(e.what());
                }
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::U) {
                try {
                    m_player.useItem(m_selectedIndex, m_player);
                    m_error.setString("");
                }
                catch (const InventoryException& e) {
                    m_error.setString(e.what());
                }
            }
            else if (keyPress->scancode == sf::Keyboard::Scancode::Escape) {
                m_game->changeState(std::make_unique<MenuState>(m_game));
            }
        }
    }
}

void InventoryState::update() {}

void InventoryState::render(sf::RenderWindow& window) {
    window.clear(sf::Color::Black);

    std::stringstream ss;
    ss << "INVENTORY\n\n";
    auto& inv = m_player.getInventory();
    if (inv.empty()) {
        ss << "(empty)\n";
    }
    for (size_t i = 0; i < inv.size(); ++i) {
        ss << (static_cast<int>(i) == m_selectedIndex ? "> " : "  ");
        ss << inv[i]->getName() << "\n";
    }
    ss << "\nGold: " << m_player.getGold() << "  Level: " << m_player.getLevel();
    m_list.setString(ss.str());

    window.draw(m_list);
    window.draw(m_error);
    window.draw(m_hint);
    window.display();
}