#include <string>
#include "Entity.h"
#include "GameObject.h"


Entity::Entity(int id, std::string name, int level, int maxHp, int hp, int damage, int defense)
	: GameObject(id, name) 
{
	this->setLevel(level);
	this->setMaxHp(maxHp);
	this->setHp(hp);
	this->setDamage(damage);
	this->setDefense(defense);
}

void Entity::setHp(int hp) {
	if (hp > this->m_maxHp) {
		this->m_hp = this->m_maxHp;
	}
	else if (hp < 0) {
		this->m_hp = 0;
	}
	else {
		this->m_hp = hp;
	}
}

void Entity::setMaxHp(int maxHp) {
	if (maxHp < this->m_hp) {
		this->m_hp = maxHp;
	}
	
	this->m_maxHp = maxHp;
}

void Entity::takeDamage(int damage) {
	this->setHp(this->getHp() - damage);
}