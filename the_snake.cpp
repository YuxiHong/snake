// Gluttonous snake
#include <conio.h>
#include <graphics.h>
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")

#include "food.h"
#include "snake.h"

void GameDraw(Snake &snake, Food &food);
void KeyControl(Snake &snake);

int main() {
  // music
  mciSendString(L"open ./res/music.mp3 alias BGM", 0, 0, 0);
  mciSendString(L"play BGM repeat", 0, 0, 0);
  // init window
  initgraph(1280, 720 /*, SHOWCONSOLE*/);

  // init snake
  Snake my_snake{3, Dir::RIGHT, 20, {Point(100, 20)}};
  // init food
  Food my_food;
  // draw
  GameDraw(my_snake, my_food);

  // window loop
  while (true) {
    my_snake.Move();

    KeyControl(my_snake);

    if (!my_food.GetFoodIsEaten())
      my_snake.EatFood(my_food);
    else
      my_food = std::move(Food());

    GameDraw(my_snake, my_food);
    Sleep(50);
  }

  return 0;
}

void GameDraw(Snake &snake, Food &food) {
  BeginBatchDraw();
  // set background color
  setbkcolor(RGB(233, 134, 34));
  cleardevice();

  // draw snake
  setfillcolor(DARKGRAY);
  for (Point point : snake.GetSnakePoints()) {
    solidcircle(point.x, point.y, 10);
  }

  // draw food
  if (!food.GetFoodIsEaten()) {
    setfillcolor(RGB(food.GetFoodColor()[0], food.GetFoodColor()[1],
                     food.GetFoodColor()[2]));
    solidcircle(food.GetFoodX(), food.GetFoodY(), food.GetFoodR());
  }

  EndBatchDraw();
}

void KeyControl(Snake &snake) {
  if (_kbhit()) {
    switch (_getch()) {
    case 'w':
    case 'W':
      if (Dir::DOWN != snake.GetSnakeDir() &&
          snake.GetSnakePoints()[0].x > 10 &&
          snake.GetSnakePoints()[0].x < 1270) {
        snake.SetSnakeDir(Dir::UP);
      }
      break;
    case 's':
    case 'S':
      if (Dir::UP != snake.GetSnakeDir() && snake.GetSnakePoints()[0].x > 10 &&
          snake.GetSnakePoints()[0].x < 1270) {
        snake.SetSnakeDir(Dir::DOWN);
      }
      break;
    case 'a':
    case 'A':
      if (Dir::RIGHT != snake.GetSnakeDir() &&
          snake.GetSnakePoints()[0].y > 10 &&
          snake.GetSnakePoints()[0].y < 710) {
        snake.SetSnakeDir(Dir::LEFT);
      }
      break;
    case 'd':
    case 'D':
      if (Dir::LEFT != snake.GetSnakeDir() &&
          snake.GetSnakePoints()[0].y > 10 &&
          snake.GetSnakePoints()[0].y < 710) {
        snake.SetSnakeDir(Dir::RIGHT);
      }
      break;
    case ' ':
      while (true) {
        if (_getch() == ' ')
          break;
      }
      break;
    default:
      break;
    }
  }
}
