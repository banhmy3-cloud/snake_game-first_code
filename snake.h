#include <iostream>
#include <vector>
#include "raylib.h"

using namespace std;

class Food {
public:
	Vector2 position;
	Food(){
		position = {(float)GetRandomValue(0,25),(float)GetRandomValue(0,25)};
	}
};