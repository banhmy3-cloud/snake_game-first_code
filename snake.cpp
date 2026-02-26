#include <iostream>
#include "raylib.h"
#include "snake.h"

using namespace std;

int main() {
	
	InitWindow(cellSize * cellCount, cellSize * cellCount, "snake game");
	SetTargetFPS(60);
	Food food;
	while (WindowShouldClose() == false) {









		BeginDrawing();
		ClearBackground(GetColor(0x75a743ff));
		food.draw();
		EndDrawing();
	}
	CloseWindow();

	return 0;
}