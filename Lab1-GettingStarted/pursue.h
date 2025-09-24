#pragma once

#include "behaviour.h"

class Pursue : public Behaviour 
{
	sf::Vector2f getSteering()
	{
		double xVec = 1;
		double yVec = 2;

		//std::cout << xVec << "\n";

		sf::Vector2f steering = sf::Vector2f(xVec, yVec);

		//		std::cout << steering.x << std::endl;



		return steering;
	}
};
