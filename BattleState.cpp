#include "BattleState.h"
#include "Game.h"
#include "MenuState.h"
#include "Goblin.h"
#include <sstream>


BattleState::BattleState(Player& player, Game* game)
    : m_info(m_font), m_player(player), m_game(game), m_enemy(std::make_unique<Goblin>(1, "Goblin", 1, 50, 50, 8, 2))
{
    if (!m_font.openFromFile("tuffy.ttf")) {
        exit(1);
    }

    m_info.setFont(m_font);
    m_info.setCharacterSize(24);
    m_info.setFillColor(sf::Color::White);
    m_info.setPosition({ 50, 50 });
    m_log = "Battle started!";
}

void BattleState::handleInput(sf::RenderWindow& window) {
    while (const auto event = window.pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            window.close();
        }

        if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>()) {
            if (keyPress->scancode == sf::Keyboard::Scancode::Space) {
                if (m_enemy->getHp() > 0 && m_player.getHp() > 0) {
                    m_player.attack(*m_enemy);
                    m_log = "You hit enemy!";
                    if (m_enemy->getHp() > 0) {
                        m_enemy->attack(m_player);
                        m_log += " Enemy hits back!";
                    }
                    else {
                        m_log = "VICTORY! Press ESC to return.";
                    }
                }
            }
            if (keyPress->scancode == sf::Keyboard::Scancode::Escape) {
                m_game->changeState(std::make_unique<MenuState>(m_game));
            }
        }
    }
}

void BattleState::update() {}

void BattleState::render(sf::RenderWindow& window) {
    window.clear(sf::Color(30, 30, 30));
    std::stringstream ss;
    ss << "BATTLE\n\n";
    ss << "Player HP: " << m_player.getHp() << "/" << m_player.getMaxHp() << "\n";
    ss << "Goblin HP: " << m_enemy->getHp() << "/" << m_enemy->getMaxHp() << "\n\n";
    ss << m_log << "\n\n[SPACE] Attack  [ESC] Menu";
    m_info.setString(ss.str());
    window.draw(m_info);
    window.display();
}