#include <iostream>
#include "raylib.h"
#include "parameters.h"


int main() {

	InitWindow(screenWidth, screenHeight, "SAL SAYS");


	Rectangle BoxA, BoxB, BoxC, BoxD, CursorBox;

	BoxA = { gap, rectY, rectWidth, rectHeight };
	BoxB = { gap + stride * 1, rectY, rectWidth, rectHeight };
	BoxC = { gap + stride * 2, rectY, rectWidth, rectHeight };
	BoxD = { gap + stride * 3, rectY, rectWidth, rectHeight };
	CursorBox.width = 32, CursorBox.height = 32;


	SetTargetFPS(60);

	while (!WindowShouldClose()) {

		// --- UPDATE HERE ---

		CursorBox.x = GetMouseX() - CursorBox.width / 2;
		CursorBox.y = GetMouseY() - CursorBox.height / 2;

		if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
			
		}
		BeginDrawing();

		ClearBackground(DARKGRAY);

		DrawRectangleRec(BoxA, BLUE);
		DrawRectangleRec(BoxB, RED);
		DrawRectangleRec(BoxC, GREEN);
		DrawRectangleRec(BoxD, YELLOW);
		
		// MINIMUM GOAL : BE ABLE TO EVENT HANDLE INPUT MOUSE CLICK AND CHANGE RECTANGLE BEHAVIOR ONLY ONE
		// EXTRA GOAL : DO IT FOR ALL FOUR OF THE BOXES!
		// PURPOSE : LEARN COLLISION AND INPUT HANDLING

		EndDrawing();
	}


	CloseWindow();
}