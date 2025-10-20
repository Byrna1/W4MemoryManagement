#pragma once

#include <iostream>
#include <random>
#include "Particle.h"

class ParticleSystem
{
    sf::Vector2f gravity;
    sf::Texture texture;
    constexpr const static int numParticles = 1000;
    std::vector<Particle*> particles;

public:
    ParticleSystem(sf::Vector2f gravity, const std::string& textureFile);

    void update(float deltaTime);


    void draw(sf::RenderWindow& window)
    {
        sf::Sprite sprite(texture);
        sprite.setScale(sf::Vector2f{ 0.1f,0.1f });
        std::vector<Particle*>::iterator it = particles.begin();
        while (it != particles.end())
        {
            sprite.setPosition((*it)->getPosition());
            window.draw(sprite, sf::BlendAdd);
            it++;
        }
    }

    sf::Vector2f getGravity() { return gravity; }

    Particle* spawn()
    {
        sf::Vector2f velocity;
        sf::Vector2f position;

        std::random_device rd;
        std::uniform_real_distribution dist(0.0f, 1.0f);
        position.x = 512.0f;
        position.y = 700.0f;
        velocity.x = -40.0f + 80.0f * dist(rd);
        velocity.y = -100.0 - 400.0f * dist(rd);
        return new Particle(position, velocity, *this);
    }
};