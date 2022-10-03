#include "food.h"

#include <ctime>
#include <random>

namespace hyx_game {

Food::Food() : is_eaten_{false} {
  auto seed_time = clock();
  srand(seed_time);
  x_ = rand() % 1281;
  rgb_color_[0] = rand() % 256;

  seed_time = clock() / 2 + x_ + rgb_color_[0];
  srand(seed_time);
  y_ = rand() % 721;
  rgb_color_[1] = rand() % 256;

  seed_time = clock() / 2 + y_ + rgb_color_[1];
  srand(seed_time);
  r_ = 5 + rand() % 20;
  rgb_color_[2] = rand() % 256;
}

Food &Food::operator=(Food &&temp_food) {
  if (this == &temp_food)
    return *this;
  x_ = temp_food.x_;
  y_ = temp_food.y_;
  r_ = temp_food.r_;
  is_eaten_ = temp_food.is_eaten_;
  rgb_color_ = temp_food.rgb_color_;
  return *this;
}

} // namespace hyx_game
