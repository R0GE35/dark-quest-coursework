#include <string>
#include "Skeleton.h"


Skeleton::Skeleton(int id, std::string name, int level, int maxHp, int hp, int damage, int defense, bool hasSecondLife)
	: Enemy(id, name, level, maxHp, hp, damage, defense)
{
	this->setHasSecondLife(hasSecondLife);
}

void Skeleton::takeDamage(int damage) {
	int newHp = this->getHp() - damage;

	if (newHp <= 0 && this->getHasSecondLife() == true) {
		this->setHp(this->getMaxHp() / 2);
		this->setHasSecondLife(false);
	}
	else {
		Entity::takeDamage(damage);
	}
}