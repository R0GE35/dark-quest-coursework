#pragma once
#include <SFML\Graphics.hpp>
#include <memory>
#include "Config.h"
#include "State.h"
#include "MenuState.h"


class Game {
private:
	GameConfig m_cfg;
	sf::RenderWindow m_window;
	std::unique_ptr<GameState> m_currentState;

public:
	Game(GameConfig cfg)
		: m_cfg(cfg),
		m_window(sf::VideoMode({ cfg.width, cfg.height }), cfg.title)
	{
		m_currentState = std::make_unique<MenuState>();
	}

	void run();
};