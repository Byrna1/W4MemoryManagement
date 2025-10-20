#include <SFML/Graphics.hpp>
#include "ParticleSystem.h"
#include "Particle.h"

int main()
{
    //Declare window dimension as constants to avoid magic numbers
    constexpr int WIN_WIDTH = 1024;
    constexpr int WIN_HEIGHT = 768;

    // Create the main window
    sf::RenderWindow window(sf::VideoMode({ WIN_WIDTH, WIN_HEIGHT}), "SFML Program");

    //ParticleSystem system = new ParticleSystem(sf::Vector2f(0, 150), );

    // Start the game loop
    // And keep it running until the window is closed
    while (window.isOpen())
    {
        //Process events
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear();     //Clear screen
        window.display();   //Update screen
    }

    return EXIT_SUCCESS;
}