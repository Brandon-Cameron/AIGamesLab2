#pragma once

class Behaviour
{
public:
	virtual sf::Vector2f getSteering() { return sf::Vector2f(0,0); };
};