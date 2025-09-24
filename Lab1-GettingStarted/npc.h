#pragma once
#include <iostream>
#include <math.h>

#include <SFML/Graphics.hpp>

#include "player.h"

#include "behaviour.h"
#include "wander.h"
#include "seek.h"
#include "arrive.h"
#include "pursue.h"

class NPC {
public:

	NPC(Behaviour* t_behaviour, Player* t_target);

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

	float m_speed = 0.02;

	sf::Vector2f m_velocity{ 0,0 };
	float m_dir = 0.0;

	Player* m_target;

	Behaviour* m_behaviour;
};
