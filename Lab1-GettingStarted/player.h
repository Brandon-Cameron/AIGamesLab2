#pragma once
#include <iostream>
#include <math.h>
#include <SFML/Graphics.hpp>

class Player {
public:

	Player();

	void increasVelocity();
	void DecreasVelocity();

	void rotateClockwise();
	void rotateAnticlockwise();

	void update();
	void input();
	void render(sf::RenderWindow& t_window);

	sf::Vector2f getPos();

	void wrap();

private:
	sf::Texture m_tex;
	sf::Sprite m_sprite{ m_tex };

	sf::CircleShape shape{ 100.f };

	sf::Vector2f m_pos;
	double m_rotationVal = 0.0;
	sf::Angle m_rotation;

	float m_speed = 1.0;

	sf::Vector2f m_velocity{ 0,0 };
	float m_dir = 0.0;

};