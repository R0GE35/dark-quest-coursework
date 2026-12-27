#pragma once
#include <string>
#include "Item.h"
#include "Interfaces.h"


class Potion : public Item, public IUsable {
private:
	int m_healAmount;

public:
	int getHealAmount() { return m_healAmount; }
	void setHealAmount(int healAmount) { m_healAmount = healAmount; }

	Potion(int id, std::string name, int healAmount);
	~Potion() {}

	virtual void use(Entity& target) override;
};