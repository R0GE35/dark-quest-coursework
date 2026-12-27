#include <string>
#include "Orc.h"


Orc::Orc(int id, std::string name, int level, int maxHp, int hp, int damage, int defense)
	: Enemy(id, name, level, maxHp, hp, damage, defense) {}

void Orc::attack(Entity& target) {
	int damage;

	if (this->getHp() < (int)(this->getMaxHp() * 0.3)) {
		damage = this->getDamage() * 2;
	}
	else {
		damage = this->getDamage();
	}

	target.takeDamage(damage);
}