#pragma once
#include <string>
#include <stdexcept>
#include "GameException.h"


class BattleException : public GameException {
public:
	BattleException(const std::string& msg, std::string errorPoint = "Battle")
		: GameException(msg, errorPoint) {
	}

	virtual ~BattleException() {}
};

class NotEnoughManaException : public BattleException {
public:
	NotEnoughManaException(const std::string& msg, std::string errorPoint = "Not enough mana")
		: BattleException(msg, errorPoint) {}
};