#include "Particle.h"
#include "ParticleSystem.h"


Particle::Particle(const sf::Vector2f& position, const sf::Vector2f& velocity, ParticleSystem& parent)
	:position(position),velocity(velocity),parent(parent)
{
}

sf::Vector2f Particle::getPosition()
{
	return position;
}

sf::Vector2f Particle::getVelocity()
{
	return velocity;
}

void Particle::update(float deltaTime)
{
}

void Particle::draw(sf::RenderWindow& window)
{
}

