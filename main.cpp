#include <iostream>
#include <SFML/Graphics.hpp>

int main()
{
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Sorting Visualizer");
    sf::RectangleShape bar({40.f,150.f});
    bar.setPosition({0,450.f});
    while ((window.isOpen()))
    {
        while (const std::optional event = window.pollEvent())
        {
            if(event->is<sf::Event::Closed>()){
                window.close();
            }
        }
        window.clear();
        window.draw(bar);
        window.display();
    }
    return 0;
}