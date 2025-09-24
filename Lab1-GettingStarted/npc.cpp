#include "NPC.h"

NPC::NPC(Behaviour* t_behaviour, Player* t_target) : m_behaviour(t_behaviour), m_target(t_target)
{
	if (!m_tex.loadFromFile("ASSETS\\IMAGES\\NPCShip.png"))
	{
		// simple error message if previous call fails
		std::cout << "problem loading logo" << std::endl;
	}

	m_sprite.setTexture(m_tex, true);// to reset the dimensions of texture
	m_sprite.setPosition(sf::Vector2f{ 350.0f, 50.0f });
	m_sprite.setOrigin(sf::Vector2f(36.0, 48.0));
}

void NPC::increasVelocity()
{
	m_speed++;
}

void NPC::DecreasVelocity()
{
	m_speed--;
}

void NPC::rotateClockwise()
{
	m_rotationVal = m_rotationVal + 5;
	if (m_rotationVal > 359.0)
	{
		m_rotationVal = 0.0;
	}
	//m_sprite.setRotation(m_rotation);
}

void NPC::rotateAnticlockwise()
{
	m_rotationVal = m_rotationVal - 5;
	if (m_rotationVal < 0.0)
	{
		m_rotationVal = 359.0;
	}
	//m_sprite.setRotation(m_rotation);
}

void NPC::update()
{

	m_pos.x = m_sprite.getPosition().x + std::cos(m_rotationVal * (3.14159265359 / 180)) * m_speed;
	m_pos.y = m_sprite.getPosition().y + std::sin(m_rotationVal * (3.14159265359 / 180)) * m_speed;

	m_sprite.setPosition(m_pos);
	m_sprite.setRotation(sf::degrees(m_rotationVal));

	m_pos += m_behaviour->getSteering(m_target, m_pos) * m_speed;
	m_sprite.setPosition(m_pos);

	//m_speed *= 0.99;
}

void NPC::wrap()
{
	if (m_sprite.getPosition().x > 2020)
	{
		m_sprite.setPosition(sf::Vector2f(-100, m_sprite.getPosition().y));
	}
	if (m_sprite.getPosition().x < -100)
	{
		m_sprite.setPosition(sf::Vector2f(2020, m_sprite.getPosition().y));
	}
	if (m_sprite.getPosition().y > 1180)
	{
		m_sprite.setPosition(sf::Vector2f(m_sprite.getPosition().x, -100));
	}
	if (m_sprite.getPosition().y < -100)
	{
		m_sprite.setPosition(sf::Vector2f(m_sprite.getPosition().x, 1180));
	}

	m_pos;
}

void NPC::render(sf::RenderWindow& t_window)
{
	t_window.draw(m_sprite);
}
