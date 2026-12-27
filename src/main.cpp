#include <SFML/Graphics.hpp>
int main() {
  sf::RenderWindow window{
    sf::VideoMode(800,600),
      "Tetris"
  };
  while(window.isOpen()) {
    sf::Event event;
    while(window.pollEvent(event)) {
        if(event.type == sf::Event::Closed) {
          window.close();
        }
    }

    window.clear(sf::Color::Black);

    sf::RectangleShape rectangle;
    rectangle.setSize(sf::Vector2f(50,50));
    rectangle.setPosition(400,300);
    rectangle.setFillColor(sf::Color::Red);
    rectangle.setOutlineColor(sf::Color::Black);
    rectangle.setOutlineThickness(5);


    window.draw(rectangle);
    window.display();
  }
  return 0;
}
