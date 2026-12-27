#include "Player.h"
#include "Item.h"
#include <vector>
#include <memory>


void Player::levelUp() {
	if (this->m_exp >= 100) {
		int levelCounts = m_exp / 100;
		int remainingExp = m_exp % 100;
		
		Player::setLevel(Player::getLevel() + levelCounts);
		this->m_exp -= levelCounts * 100;
	}
}

void Player::attack(Entity& target) {
	int commonDamage = this->getDamage() + (*this->m_equippedWeapon).getDamage();
	target.takeDamage(commonDamage);
}

void Player::addItem(std::unique_ptr<Item> item) {
	this->getInventory().push_back(std::move(item));
}

void Player::removeItem(int index) {
	this->getInventory().erase(this->getInventory().begin() + index);
}

void Player::equipWeapon(int index) {
	if (index < 0 || index >= static_cast<int>(this->getInventory().size())) {
		return;
	}

	Item* itemPtr = this->getInventory()[index].get();
	Weapon* weapon = dynamic_cast<Weapon*>(itemPtr);

	if (!weapon) {
		return;
	}

	Weapon* oldWeaponPtr = this->getEquippedWeapon().release();
	Item* newItemPtr = this->getInventory()[index].release();
	
	this->getEquippedWeapon().reset(static_cast<Weapon*>(newItemPtr));
	this->getInventory()[index].reset(oldWeaponPtr);
}

void Player::unequipWeapon() {
	if (!(this->getEquippedWeapon())) {
		return;
	}

	Item* equipWeaponPtr = this->getEquippedWeapon().release();
	int inventorySize = static_cast<int>(this->getInventory().size());

	this->getInventory().push_back(std::unique_ptr<Item>(equipWeaponPtr));
}

void Player::useItem(int index, Entity& target) {
	if (index < 0 || index >= static_cast<int>(this->getInventory().size())) {
		return;
	}

	IUsable* targetItem = dynamic_cast<IUsable*>(this->getInventory()[index].get());
	
	if (targetItem) {
		targetItem->use(target);
	}
}