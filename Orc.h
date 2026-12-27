#pragma once
#include <string>
#include "Enemy.h"


class Orc : public Enemy {
public:
	Orc(int id, std::string name, int level, int maxHp, int hp, int damage, int defense);
	~Orc() {}

	virtual void attack(Entity& target) override;
};