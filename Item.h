#pragma once
#include <string>
#include "GameObject.h"


class Item : public GameObject {
public:
	Item(int id, std::string name) : GameObject(id, name) {}
	virtual ~Item() {}
};