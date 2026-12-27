#include "Player.h"


void Player::levelUp() {
	if (this->m_exp >= 100) {
		int levelCounts = m_exp / 100;
		int remainingExp = m_exp % 100;
		
		Player::setLevel(Player::getLevel() + levelCounts);
		this->m_exp -= levelCounts * 100;
	}
}

void Player::attack(Entity& target) {
	int commonDamage = this->getDamage() + this->m_equippedWeapon.getDamage();
	target.takeDamage(commonDamage);
}