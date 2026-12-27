#include <string>
#include "Goblin.h"


Goblin::Goblin(int id, std::string name, int level, int maxHp, int hp, int damage, int defense, int attackCount)
	: Enemy(id, name, level, maxHp, hp, damage, defense)
{
	this->setAttackCount(attackCount);
}

void Goblin::attack(Entity& target) {
	m_attackCount++;
	target.takeDamage(this->getDamage());

	if (m_attackCount % 2 == 0 && target.getGold() > 0) {
		int stolenGold = (int)(target.getGold() * 0.02);
		target.setGold(target.getGold() - stolenGold);
		this->setGold(this->getGold() + stolenGold);
	}
}