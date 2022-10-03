#ifndef SNAKE_H
#define SNAKE_H

#include <vector>

#include "food.h"

namespace hyx_game {

struct Point {
  int x;
  int y;

  Point(int x = 0, int y = 0) {
    this->x = x;
    this->y = y;
  }
};

enum class Dir : int { UP, DOWN, LEFT, RIGHT };

class Snake {
public:
  Snake(const int size = 1, const Dir dir = Dir::RIGHT, const int speed = 10,
        const std::vector<Point> position = {Point(20, 20)});

  int GetSnakeSize() const { return size_; }
  std::vector<Point> GetSnakePoints() const { return position_; }
  Dir GetSnakeDir() const { return dir_; }
  void SetSnakeDir(const Dir dir) { dir_ = dir; }
  void Move();
  void EatFood(Food &food);

private:
  // length of the snake
  int size_;
  // snake head direction
  Dir dir_;
  // snake speed
  int speed_;
  // positions of body, position_[0]is the head
  std::vector<Point> position_;
};

} // namespace hyx_game
#endif
