#pragma once
#include <SFML\Graphics.hpp>
#include "Config.h"

class Game {
private:
	GameConfig m_cfg;
	sf::RenderWindow m_window;
	sf::CircleShape m_shape;

	void handleEvents();
	void update();
	void render();

public:
	Game(GameConfig cfg) 
		: m_cfg(cfg), 
		m_window(sf::VideoMode({ cfg.width, cfg.height }), cfg.title), 
		m_shape(100.f)
	{
	}

	void run();
};