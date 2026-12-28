#pragma once
#include <string>
#include <stdexcept>
#include "GameException.h"


class InventoryException : public GameException {
public:
	InventoryException(const std::string& msg, std::string errorPoint = "Inventory")
		: GameException(msg, errorPoint) {}

	virtual ~InventoryException() {}
};

class InventoryFullException: public InventoryException {
public:
	InventoryFullException(const std::string& msg, std::string errorPoint = "Inventory is full")
		: InventoryException(msg, errorPoint) {}

	~InventoryFullException() {}
};

class NotPotionException : public InventoryException {
public:
	NotPotionException(const std::string& msg, std::string errorPoint = "Potion isn't exist")
		: InventoryException(msg, errorPoint) {}

	~NotPotionException() {}
};