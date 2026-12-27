#include <SFML\Graphics.hpp>
#include "Config.h"
#include "Game.h"


int main() {
	GameConfig cfg;
	Game game(cfg);

	game.run();

	return 0;
}