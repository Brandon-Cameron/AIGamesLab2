#include "player.h"

Player::Player()
{
	if (!m_tex.loadFromFile("ASSETS\\IMAGES\\playerShip.png"))
	{
		// simple error message if previous call fails
		std::cout << "problem loading logo" << std::endl;
	}

	shape.setFillColor(sf::Color::Green);


	m_sprite.setTexture(m_tex, true);// to reset the dimensions of texture
	m_sprite.setPosition(sf::Vector2f{ 250.0f, 20.0f });
	m_sprite.setOrigin(sf::Vector2f(36.0, 48.0));
}

void Player::increasVelocity()
{
	m_speed++;
}

void Player::DecreasVelocity()
{
	m_speed--;
}

void Player::rotateClockwise()
{
	m_rotationVal = m_rotationVal + 5;
	if (m_rotationVal > 359.0)
	{
		m_rotationVal = 0.0;
	}
	//m_sprite.setRotation(m_rotation);
}

void Player::rotateAnticlockwise()
{
	m_rotationVal = m_rotationVal - 5;
	if (m_rotationVal < 0.0)
	{
		m_rotationVal = 359.0;
	}
	//m_sprite.setRotation(m_rotation);
}

void Player::update()
{

	m_pos.x = m_sprite.getPosition().x + std::cos(m_rotationVal * (3.14159265359 / 180)) * m_speed;
	m_pos.y = m_sprite.getPosition().y + std::sin(m_rotationVal * (3.14159265359 / 180)) * m_speed;

	m_sprite.setPosition(m_pos);
	m_sprite.setRotation(sf::degrees(m_rotationVal));

	wrap();

	std::cout << "PLAYER POS : X: " << m_pos.x << " Y: " << m_pos.y << "\n";

	m_speed *= 0.99;
}

void Player::input()
{
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
	{
		increasVelocity();
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
	{
		DecreasVelocity();
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
	{
		rotateAnticlockwise();
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
	{
		rotateClockwise();
	}
}

void Player::render(sf::RenderWindow& t_window)
{
	t_window.draw(m_sprite);
	t_window.draw(shape);
}

sf::Vector2f Player::getPos()
{
	return m_pos;
}

void Player::wrap()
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
}
