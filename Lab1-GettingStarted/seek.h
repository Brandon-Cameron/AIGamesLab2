#pragma once

#include "behaviour.h"

class Seek : public Behaviour
{
	sf::Vector2f getSteering(Player* t_target, sf::Vector2f t_pos)
	{
		sf::Vector2f steering;

		std::cout << "TARGET POS :  X: " << t_target->getPos().x << " Y: " << t_target->getPos().y << "\n";

		steering = t_target->getPos() - t_pos;

		return steering;
	}
};