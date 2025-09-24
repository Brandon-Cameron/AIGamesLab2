#pragma once
#include <iostream>
#include <math.h>
#include <SFML/Graphics.hpp>
#include "behaviour.h"
#include "wander.h"

class NPC {
public:

	NPC(Behaviour* t_behaviour);

	void increasVelocity();
	void DecreasVelocity();

	void rotateClockwise();
	void rotateAnticlockwise();

	void wrap();

	void update();
	void render(sf::RenderWindow& t_window);

private:
	sf::Texture m_tex;
	sf::Sprite m_sprite{ m_tex };

	sf::Vector2f m_pos;
	float m_rotationVal;
	sf::Angle m_rotation;

	float m_speed = 1.0;

	sf::Vector2f m_velocity{ 0,0 };
	float m_dir = 0.0;

	Behaviour* m_behaviour;
};
