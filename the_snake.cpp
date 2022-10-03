// 贪吃蛇
#include <conio.h>
#include <graphics.h>

#include "snake.h"

void GameDraw(Snake &snake);
void KeyControl(Snake &snake);

int main() {
  // 初始化窗口
  initgraph(1280, 720 /*, SHOWCONSOLE*/);

  // 初始化蛇
  Snake my_snake{3, Dir::RIGHT, 20, {Point(100, 20)}};
  // 绘制蛇
  GameDraw(my_snake);

  // 窗口循环
  while (true) {
    my_snake.Move();
    KeyControl(my_snake);
    GameDraw(my_snake);
    Sleep(50);
  }

  return 0;
}

void GameDraw(Snake &snake) {
  // 绘制蛇
  BeginBatchDraw();
  // 设置背景颜色
  setbkcolor(RGB(233, 134, 34));
  cleardevice();

  setfillcolor(DARKGRAY);
  for (Point point : snake.GetSnakePoints()) {
    solidcircle(point.x, point.y, 10);
  }
  EndBatchDraw();
}

void KeyControl(Snake &snake) {
  if (_kbhit()) {
    switch (_getch()) {
    case 'w':
    case 'W':
      if (Dir::DOWN != snake.GetSnakeDir()) {
        snake.SetSnakeDir(Dir::UP);
      }
      break;
    case 's':
    case 'S':
      if (Dir::UP != snake.GetSnakeDir()) {
        snake.SetSnakeDir(Dir::DOWN);
      }
      break;
    case 'a':
    case 'A':
      if (Dir::RIGHT != snake.GetSnakeDir()) {
        snake.SetSnakeDir(Dir::LEFT);
      }
      break;
    case 'd':
    case 'D':
      if (Dir::LEFT != snake.GetSnakeDir()) {
        snake.SetSnakeDir(Dir::RIGHT);
      }
      break;
    default:
      break;
    }
  }
}
