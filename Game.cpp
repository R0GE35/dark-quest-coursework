#include <SFML\Graphics.hpp>
#include "Config.h"
#include "Game.h"

void Game::handleEvents() {
    while (const std::optional event = this->m_window.pollEvent()) {
        if (event->is<sf::Event::Closed>())
            this->m_window.close();
    }
}

void Game::update() {}

void Game::render() {
    this->m_window.clear();
    this->m_window.draw(this->m_shape);
    this->m_window.display();
}

void Game::run() {
    while (this->m_window.isOpen()) {
        handleEvents();
        update();
        render();
    }
}