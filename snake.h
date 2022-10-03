#ifndef SNAKE_H
#define SNAKE_H

#include <vector>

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
private:
  // 蛇的大小
  int size_;
  // 蛇的方向
  Dir dir_;
  // 蛇的速度
  int speed_;
  // 蛇的坐标, position_[0]为蛇头
  std::vector<Point> position_;

public:
  Snake(int size = 1, Dir dir = Dir::RIGHT, int speed = 10,
        std::vector<Point> position = {Point(20, 20)});

  int GetSnakeSize() const { return size_; }
  std::vector<Point> GetSnakePoints() const { return position_; }
  Dir GetSnakeDir() const { return dir_; }
  void SetSnakeDir(Dir dir) { dir_ = dir; }
  void Move();
};

#endif
