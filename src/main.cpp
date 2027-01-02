#include <SFML/Graphics.hpp>
#include <algorithm>
#include <cmath>
int main() {
  sf::RenderWindow window{
    sf::VideoMode(800,600),
      "Tetris"
  };

  sf::Clock clock;
  float speed = 200.0f;

  const int cellSize = 25;
  const int columns = 10;
  const int rows = 20;
  const int boardWidth = cellSize * columns;
  const int boardHeight = cellSize * rows;

  sf::RectangleShape board;
  board.setSize(sf::Vector2f(boardWidth, boardHeight));
  board.setPosition(275,50);
  board.setFillColor(sf::Color::Black);
  board.setOutlineColor(sf::Color::White);
  board.setOutlineThickness(2);

  sf::RectangleShape rectangle;
  rectangle.setSize(sf::Vector2f(cellSize,cellSize));
  rectangle.setPosition(275,50);
  rectangle.setFillColor(sf::Color::Red);
  rectangle.setOutlineThickness(-2);
  rectangle.setOutlineColor(sf::Color::Cyan);

  sf::RectangleShape cell;
  cell.setSize(sf::Vector2f(cellSize,cellSize));
  
  int grid[rows][columns] = {};
  grid[3][5] = 1;
 
  while(window.isOpen()) {
    sf::Event event;
    float deltaTime = clock.restart().asSeconds();
    float movement = speed * deltaTime;
    sf::Vector2f direction(0.0f,0.0f);

   
    while(window.pollEvent(event)) {
        if(event.type == sf::Event::Closed) {
          window.close();
        }
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::W)) {
        direction.y -= 1;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::S)) {
        direction.y += 1;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
        direction.x -= 1;
    }
    if(sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
        direction.x += 1;
    }

    //calculate magnitude
    float magnitude = std::sqrt(
        direction.x * direction.x + direction.y * direction.y
    );

    if(magnitude != 0) {
      direction.x /= magnitude;
      direction.y /= magnitude;
      rectangle.move(
          direction.x * movement,
          direction.y * movement
      );
    }

    sf::Vector2f position = rectangle.getPosition();    
    position.x = std::clamp(position.x, 275.0f, 500.0f);
    position.y = std::clamp(position.y, 50.0f, 525.0f);
    rectangle.setPosition(position);
    

    window.clear(sf::Color(30,30,30));
    window.draw(board);
   
    for(int row = 0; row < rows; ++row) {
      for(int column = 0; column < columns; ++column) {
        cell.setPosition(275 + (column * cellSize),50 + (row * cellSize));
        cell.setFillColor(sf::Color::Black);
        cell.setOutlineColor(sf::Color::White);
        cell.setOutlineThickness(-1);
        if(grid[row][column] == 1) {
          cell.setFillColor(sf::Color::Green);
        }
        window.draw(cell);
      }
    }

    window.draw(rectangle);

    window.display();
  }
  return 0;
}
