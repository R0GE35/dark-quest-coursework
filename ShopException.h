#pragma once
#include <string>
#include <stdexcept>
#include "GameException.h"


class ShopException : public GameException {
public:
	ShopException(const std::string& msg, std::string errorPoint = "Shop")
		: GameException(msg, errorPoint) {}

	virtual ~ShopException() {}
};

class NotEnoughGoldException : public ShopException {
public:
	NotEnoughGoldException(const std::string& msg, std::string errorPoint = "Not enough gold")
		: ShopException(msg, errorPoint) {}

	~NotEnoughGoldException() {}
};

class MissingItemException : public ShopException {
public:
	MissingItemException(const std::string& msg, std::string errorPoint = "Item is miss")
		: ShopException(msg, errorPoint) {}

	~MissingItemException() {}
};