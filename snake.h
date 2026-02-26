#include <iostream>
#include <vector>
#include "raylib.h"

using namespace std;

int cellSize = 30;
int cellCount = 25;

class Food {
public:
	Vector2 position;
	Texture2D texture;
	Food(){
		// vẽ mồi cho rắn ăn
		Image image_food = LoadImage("image/apple.png");
		ImageResize(&image_food, 30 , 30);
		texture = LoadTextureFromImage(image_food);
		UnloadImage(image_food);

		// thiết lập vị trí cho cho mồi
		position = GenerateRandomPos();
	}
	void draw() {
		
		DrawTexture(texture,position.x * cellSize, position.y * cellSize,WHITE);
	}
	~Food() {
		UnloadTexture(texture);
	}
	Vector2 GenerateRandomPos() {
		int x = GetRandomValue(0, cellCount - 1);
		int y = GetRandomValue(0, cellCount - 1);
		return Vector2{ (float)x,(float)y };
	}
};
class snake {
public:

};