#include "Game.h"
#include "MenuState.h"
#include "Goblin.h"
#include "Potion.h"
#include "Equipment.h"


Game::Game(GameConfig cfg)
    : m_cfg(cfg),
    m_window(sf::VideoMode({ cfg.width, cfg.height }), cfg.title)
{
    auto equipped = std::make_unique<Weapon>(0, "Rusty Sword", 10);
    auto sword = std::make_unique<Weapon>(1, "Iron Sword", 15);
    auto potion = std::make_unique<Potion>(2, "Health Potion", 20);

    std::vector<std::unique_ptr<Item>> inv;
    inv.push_back(std::move(sword));
    inv.push_back(std::move(potion));

    m_player = std::make_unique<Player>(1, "Hero", 1, 100, 100, 10, 5, 50, 0, 100, 100,
        std::move(equipped), std::move(inv));
    m_currentState = std::make_unique<MenuState>(this);
}

void Game::run() {
    while (m_window.isOpen()) {
        if (m_currentState) {
            m_currentState->handleInput(m_window);
            m_currentState->update();
            m_currentState->render(m_window);
        }
    }
}

void Game::changeState(std::unique_ptr<GameState> newState) {
    m_currentState = std::move(newState);
}