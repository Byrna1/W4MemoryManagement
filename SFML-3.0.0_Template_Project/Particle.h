#pragma once
#include <SFML/Graphics.hpp>
class ParticleSystem;

class Particle
{
    sf::Vector2f position;
    sf::Vector2f velocity;
    ParticleSystem& parent;

public:
    Particle(const sf::Vector2f& position, const sf::Vector2f& velocity, ParticleSystem& parent);
    sf::Vector2f getPosition();
    sf::Vector2f getVelocity();
    void update(float deltaTime);
    void draw(sf::RenderWindow& window);
};