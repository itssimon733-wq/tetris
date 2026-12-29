#include <SFML/Graphics.hpp>
#include <algorithm>
int main() {
  sf::RenderWindow window{
    sf::VideoMode(800,600),
      "Tetris"
  };

  sf::RectangleShape rectangle;
  rectangle.setSize(sf::Vector2f(50,50));
  rectangle.setPosition(400,300);
  rectangle.setFillColor(sf::Color::Red);

  sf::Clock clock;
  float speed = 200.0f;


  while(window.isOpen()) {
    sf::Event event;
    float deltaTime = clock.restart().asSeconds();
    float movement = speed * deltaTime;
    sf::Vector2f position = rectangle.getPosition();

   
    while(window.pollEvent(event)) {
        if(event.type == sf::Event::Closed) {
          window.close();
        }
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::W)) {
        if(position.y > 0) {
          rectangle.move(0,-movement);
        }
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
        if(position.y < 550) {
          rectangle.move(0,movement);
        }
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
        if(position.x > 0) {
          rectangle.move(-movement,0);
        }
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
        if(position.x < 750) {
         rectangle.move(movement,0);
        }
    }

    position = rectangle.getPosition();
    position.x = std::clamp(position.x, 0.0f, 750.0f);
    position.y = std::clamp(position.y, 0.0f, 550.0f);
    rectangle.setPosition(position);
    

    window.clear(sf::Color::Black);


    window.draw(rectangle);
    window.display();
  }
  return 0;
}
