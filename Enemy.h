#pragma once
#include <string>
#include "Entity.h"


class Enemy : public Entity {
public:
	virtual int getGold() { return 0; }
	virtual void setGold(int gold) {}

	Enemy(int id, std::string name, int level, int maxHp, int hp, int damage, int defense);
	virtual ~Enemy() {};

	virtual void attack(Entity& target) override;
};