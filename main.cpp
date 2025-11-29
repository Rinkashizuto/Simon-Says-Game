#include <iostream>
#include "raylib.h"

const int WINDOW_HEIGHT = 450;
const int WINDOW_WIDTH = 800;
const int FPS = 60;

int main() {

	InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "SAL SAYS");

	SetTargetFPS(FPS);


	while (!WindowShouldClose()) {

		BeginDrawing();
		ClearBackground(GRAY);
		DrawText("HELLO WELCOME TO GAME DEV", 0 , 0, 20, DARKBLUE);
		//TODO : DRAW A RECTANGLE WITH DIFFERENT COLORS
		//TODO : HANDLE MOUSES CLICK!



		EndDrawing();
	}


	CloseWindow();
}