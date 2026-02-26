#include <iostream>
#include "raylib.h"
#include "snake.h"
using namespace std;

int cellSize = 30;
int cellCount = 25;

int main() {
	
	InitWindow(cellSize * cellCount, cellSize * cellCount, "snake game");

	while (WindowShouldClose() == false) {









		BeginDrawing();
		ClearBackground(GetColor(0x75a743ff));
		DrawRectangle(2 * cellSize, 3*cellSize,cellSize,cellSize, RED);
		EndDrawing();
	}
	CloseWindow();

	return 0;
}