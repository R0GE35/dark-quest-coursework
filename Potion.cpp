#include "Potion.h"


void Potion::use(Entity& target) {
	target.setHp(target.getHp() + this->getHealAmount());
}