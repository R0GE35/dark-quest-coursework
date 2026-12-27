#pragma once
#include <string>
#include "Entity.h"
#include "Equipment.h"


class Player : public Entity {
private:
	int m_gold;
	int m_exp;
	int m_energy;
	int m_maxEnergy;
	Weapon m_equippedWeapon;

public:
	int getGold() override { return m_gold; }
	void setGold(int gold) override { m_gold = gold; }

	int getExp() { return m_exp; }
	void setExp(int exp) { m_exp = exp; }

	int getEnergy() { return m_energy; }
	void setEnergy(int energy) { m_energy = energy; }

	int getMaxEnergy() { return m_maxEnergy; }
	void setMaxEnergy(int maxEnergy) { m_maxEnergy = maxEnergy; }

	Player(int id, std::string name, int level, int maxHp, int hp, int damage, int defense,
		int gold, int exp, int energy, int maxEnergy, Weapon equippedWeapon) :
		Entity(id, name, level, maxHp, hp, damage, defense), m_gold(gold), m_exp(exp),
		m_energy(energy), m_maxEnergy(maxEnergy), m_equippedWeapon(equippedWeapon) {}

	~Player() {}
	
	virtual void attack(Entity& target) override;

	void levelUp();
};