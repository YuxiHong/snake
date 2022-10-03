#include "snake.h"

Snake::Snake(int size, Dir dir, int speed, std::vector<Point> position)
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