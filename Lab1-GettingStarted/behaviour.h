#pragma once

class Behaviour
{
public:
	virtual sf::Vector2f getSteering(Player* t_target, sf::Vector2f t_pos) { return sf::Vector2f(1,1); };
};