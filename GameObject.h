#pragma once
#include <string>


class GameObject {
private:
	int m_id{};
	std::string m_name;
public:
	int getId() { return m_id; }
	void setId(int id) { m_id = id; }

	std::string getName() { return m_name; }
	void setName(std::string name) { m_name = name; }

	GameObject(int id, std::string name);
	virtual ~GameObject() {};
};