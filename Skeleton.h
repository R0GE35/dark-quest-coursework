#pragma once
#include <string>
#include "Enemy.h"
#include "Entity.h"


class Skeleton : public Enemy {
private:
	bool m_hasSecondLife;

public:
	bool getHasSecondLife() { return m_hasSecondLife; }
	void setHasSecondLife(bool hasSecondLife) { m_hasSecondLife = hasSecondLife; }

	Skeleton(int id, std::string name, int level, int maxHp, int hp, int damage, int defense, bool hasSecondLife = true);
	~Skeleton() {}

	virtual void takeDamage(int damage) override;
};