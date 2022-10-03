#ifndef FOOD_H
#define FOOD_H

#include <array>

namespace hyx_game {

class Food {
  friend class Snake;

public:
  Food();
  Food &operator=(Food &temp_food) = default;
  Food &operator=(Food &&temp_food);

  int GetFoodX() const { return x_; }
  int GetFoodY() const { return y_; }
  int GetFoodR() const { return r_; }
  bool GetFoodIsEaten() const { return is_eaten_; }
  void SetFoodIsEaten(const bool is_eaten) { is_eaten_ = is_eaten; }
  std::array<int, 3> GetFoodColor() const { return rgb_color_; }

private:
  int x_;
  int y_;
  int r_;
  bool is_eaten_;
  std::array<int, 3> rgb_color_;
};

} // namespace hyx_game
#endif
