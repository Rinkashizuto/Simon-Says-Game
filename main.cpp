#include <iostream>
#include "raylib.h"

const int screenWidth = 1280;
const int screenHeight = 720;



int main() {

	InitWindow(screenWidth, screenHeight, "SAL SAYS");

	int gap = 50;
	int num_rects = 4;

	int total_gap_width = gap * (num_rects + 1);
	int available_width = screenWidth - total_gap_width;	

	int rectWidth = available_width / num_rects;
	int rectHeight = 250;

	int rectY = (screenHeight - rectHeight) / 2 + 100;

	int stride = rectWidth + gap;

	SetTargetFPS(60);

	while (!WindowShouldClose()) {

		// --- UPDATE HERE ---

		BeginDrawing();

		ClearBackground(DARKGRAY);

		DrawRectangle(gap, rectY, rectWidth, rectHeight, BLUE);
		DrawRectangle(gap + stride * 1, rectY, rectWidth, rectHeight, GREEN);
		DrawRectangle(gap + stride * 2, rectY, rectWidth, rectHeight, RED);
		DrawRectangle(gap + stride * 3, rectY, rectWidth, rectHeight, YELLOW);
		
		//TODO : HANDLE MOUSES CLICK!
		//MAKE IT ORGANIZE THE VARIABLES FOR EACH RECTANGLE.

		EndDrawing();
	}


	CloseWindow();
}