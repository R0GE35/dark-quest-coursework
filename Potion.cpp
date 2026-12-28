#include "Potion.h"


Potion::Potion(int id, std::string name, int healAmount) 
	: Item(id, name), m_healAmount(healAmount) {}

void Potion::use(Entity& target) {
	target.setHp(target.getHp() + this->getHealAmount());
}