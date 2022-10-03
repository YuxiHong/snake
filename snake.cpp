#include "snake.h"

#include <cmath>

namespace hyx_game {

Snake::Snake(const int size, const Dir dir, const int speed,
             const std::vector<Point> position)
    : size_{size}, dir_{dir}, speed_{speed}, position_{position} {
  if (size > 1) {
    for (int i = 1; i < size; i++) {
      switch (dir) {
      case Dir::UP:
        position_.push_back(Point(position_[i - 1].x, position_[i - 1].y + 20));
        break;
      case Dir::DOWN:
        position_.push_back(Point(position_[i - 1].x, position_[i - 1].y - 20));
        break;
      case Dir::LEFT:
        position_.push_back(Point(position_[i - 1].x + 20, position_[i - 1].y));
        break;
      case Dir::RIGHT:
        position_.push_back(Point(position_[i - 1].x - 20, position_[i - 1].y));
        break;
      default:
        break;
      }
    }
  }
}

void Snake::Move() {
  if (size_ > 1) {
    for (int i = size_ - 1; i > 0; i--) {
      position_[i] = position_[i - 1];
    }
  }

  switch (dir_) {
  case Dir::UP:
    position_[0].y -= speed_;
    if (position_[0].y < 10)
      position_[0].y = 730;
    break;
  case Dir::DOWN:
    position_[0].y += speed_;
    if (position_[0].y > 710)
      position_[0].y = -10;
    break;
  case Dir::LEFT:
    position_[0].x -= speed_;
    if (position_[0].x < 10)
      position_[0].x = 1290;
    break;
  case Dir::RIGHT:
    position_[0].x += speed_;
    if (position_[0].x > 1270)
      position_[0].x = -10;
    break;
  default:
    break;
  }
}

void Snake::EatFood(Food &food) {
  if (abs(position_[0].x - food.x_) < 10 + food.r_ &&
      abs(position_[0].y - food.y_) < 10 + food.r_) {
    food.is_eaten_ = true;
    // snake grow
    switch (dir_) {
    case Dir::UP:
      position_.push_back(
          Point(position_[size_ - 1].x, position_[size_ - 1].y + 20));
      break;
    case Dir::DOWN:
      position_.push_back(
          Point(position_[size_ - 1].x, position_[size_ - 1].y - 20));
      break;
    case Dir::LEFT:
      position_.push_back(
          Point(position_[size_ - 1].x + 20, position_[size_ - 1].y));
      break;
    case Dir::RIGHT:
      position_.push_back(
          Point(position_[size_ - 1].x - 20, position_[size_ - 1].y));
      break;
    default:
      break;
    }
    size_++;
  }
}

} // namespace hyx_game
