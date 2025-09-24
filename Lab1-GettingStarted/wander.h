#pragma once
#include "behaviour.h"
#include <random>
#include <iostream>

class Wander : public Behaviour
{
	sf::Vector2f getSteering()
	{

		std::default_random_engine generator(time(NULL));
		std::uniform_real_distribution<double> distribution(-1, 1);

		double xVec = distribution(generator);
		double yVec = (rand() % RAND_MAX) / RAND_MAX;

		//std::cout << xVec << "\n";

		sf::Vector2f steering = sf::Vector2f(xVec, yVec);

//		std::cout << steering.x << std::endl;



		return steering;
	}
};