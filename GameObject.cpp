#include <string>
#include "GameObject.h"

using namespace std;


GameObject::GameObject(int id, std::string name) {
	this->setId(id);
	this->setName(name);
}