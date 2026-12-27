#include <string>
#include "Enemy.h"


Enemy::Enemy(int id, std::string name, int level, int maxHp, int hp, int damage, int defense)
	: Entity(id, name, level, maxHp, hp, damage, defense)
{
	this->setLevel(level);
	this->setMaxHp(maxHp);
	this->setHp(hp);
	this->setDamage(damage);
	this->setDefense(defense);
}

void Enemy::attack(Entity& target) {
	target.takeDamage(this->getDamage());
}