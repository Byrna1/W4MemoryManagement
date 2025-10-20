#include "Particle.h"
#include "ParticleSystem.h"


ParticleSystem::ParticleSystem(sf::Vector2f gravity, const std::string& textureFile) : gravity(gravity)
{
    if (!texture.loadFromFile(textureFile))
        std::cerr << "Failed to load texture " << textureFile << "\n";
    for (int i = 0; i < numParticles; i++) particles.push_back(spawn());
}

void ParticleSystem::update(float deltaTime)
{
    std::vector<Particle*>::iterator it = particles.begin();
    while (it != particles.end())
    {
        (*it)->update(deltaTime);
        it++;
    }
}
