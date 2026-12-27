#pragma once
#include <SFML/Graphics.hpp>
#include "Entity.h"

class IUsable {
public:
	virtual ~IUsable() = default;
	virtual void use(Entity& target) = 0;
};

class IRenderable {
public:
	virtual ~IRenderable() = default;
	virtual const sf::Drawable& getDrawable() const = 0;
};