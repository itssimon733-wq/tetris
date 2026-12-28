#include <SFML/Graphics.hpp>
int main() {
  sf::RenderWindow window{
    sf::VideoMode(800,600),
      "Tetris"
  };

  sf::RectangleShape rectangle;
  rectangle.setSize(sf::Vector2f(50,50));
  rectangle.setPosition(400,300);
  rectangle.setFillColor(sf::Color::Red);
  rectangle.setOutlineColor(sf::Color::Cyan);
  rectangle.setOutlineThickness(2);

  while(window.isOpen()) {
    sf::Event event;
    while(window.pollEvent(event)) {
        if(event.type == sf::Event::Closed) {
          window.close();
        }
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::W)) {
        rectangle.move(0,-5);
    }
    else if(sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
         rectangle.move(0,5);
    }
    else if(sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
         rectangle.move(-5,0);
    }
    else if(sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
         rectangle.move(5,0);
    }

    window.clear(sf::Color::Black);


    window.draw(rectangle);
    window.display();
  }
  return 0;
}
