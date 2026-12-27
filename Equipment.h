#pragma once
#include <string>
#include "Item.h"
#include "Interfaces.h"


class Equipment : public Item {
public:
	Equipment(int id, std::string name) : Item(id, name) {}
};


class Weapon : public Equipment, IUsable {
private:
	int m_damage;

public:
	int getDamage() { return m_damage; }
	void setDamage(int damage) { m_damage = damage; }

	Weapon(int id, std::string name, int damage) : Equipment(id, name), m_damage(damage) {}

	virtual void use(Entity& target) override {}
};