#pragma once
#include <string>
#include "GameObject.h"


class Entity : public GameObject {
private:
	int m_level;
	int m_maxHp;
	int m_hp;
	int m_damage;
	int m_defense;
public:
	int getLevel() { return m_level; }
	void setLevel(int level) { m_level = level; }

	int getHp() { return m_hp; }
	void setHp(int hp);

	int getMaxHp() { return m_maxHp; }
	void setMaxHp(int maxHp);

	int getDamage() { return m_damage; }
	void setDamage(int damage) { m_damage = damage; }

	int getDefense() { return m_defense; }
	void setDefense(int defense) { m_defense = defense; }

	Entity(int id, std::string name, int level, int maxHp, int hp, int damage, int defense);
	virtual ~Entity() {}

	virtual void attack(Entity& target) = 0;
	virtual void takeDamage(int damage) = 0;
	virtual int getGold() { return 0; }
	virtual void setGold(int gold) {}
};