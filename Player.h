#pragma once
#include <string>
#include "Entity.h"
#include "Item.h"
#include "Equipment.h"
#include <vector>
#include <memory>


class Player : public Entity {
private:
	int m_gold;
	int m_exp;
	int m_energy;
	int m_maxEnergy;
	std::vector<std::unique_ptr<Item>> m_inventory;
	std::unique_ptr<Weapon> m_equippedWeapon;

public:
	int getGold() override { return m_gold; }
	void setGold(int gold) override { m_gold = gold; }

	int getExp() { return m_exp; }
	void setExp(int exp) { m_exp = exp; }

	int getEnergy() { return m_energy; }
	void setEnergy(int energy) { m_energy = energy; }

	int getMaxEnergy() { return m_maxEnergy; }
	void setMaxEnergy(int maxEnergy) { m_maxEnergy = maxEnergy; }

	std::vector<std::unique_ptr<Item>>& getInventory() { return m_inventory; }
	
	std::unique_ptr<Weapon>& getEquippedWeapon() { return m_equippedWeapon; }

	Player(int id, std::string name, int level, int maxHp, int hp, 
		int damage, int defense, int gold, int exp, int energy, int maxEnergy, 
		std::unique_ptr<Weapon> equippedWeapon, std::vector<std::unique_ptr<Item>> inventory) :
		Entity(id, name, level, maxHp, hp, damage, defense), m_gold(gold), m_exp(exp),
		m_energy(energy), m_maxEnergy(maxEnergy)
	{
		m_inventory = std::move(inventory);
		m_equippedWeapon = std::move(equippedWeapon);
	}

	~Player() {}
	
	virtual void attack(Entity& target) override;
	
	void levelUp();

	void addItem(std::unique_ptr<Item> item);

	void removeItem(int index);

	void equipWeapon(int index);

	void unequipWeapon();

	void useItem(int index, Entity& target);
};