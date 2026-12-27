#pragma once
#include <string>
#include "Enemy.h"


class Goblin : public Enemy {
private:
	int m_attackCount;

public:
	int getAttackCount() { return m_attackCount; }
	void setAttackCount(int attackCount) { m_attackCount = attackCount; }

	Goblin(int id, std::string name, int level, int maxHp, int hp, int damage, int defense, int attackCount = 0);
	~Goblin() {}

	virtual void attack(Entity& target) override;
};