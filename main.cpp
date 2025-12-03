#include <iostream>
#include "raylib.h"
#include "parameters.h"


int main() {

	InitWindow(screenWidth, screenHeight, "SAL SAYS");

	int score = 0;

	BoxA = { gap, rectY, rectWidth, rectHeight };
	BoxB = { gap + stride * 1, rectY, rectWidth, rectHeight };
	BoxC = { gap + stride * 2, rectY, rectWidth, rectHeight };
	BoxD = { gap + stride * 3, rectY, rectWidth, rectHeight };
	CursorBox.width = 32, CursorBox.height = 32;

	HeartA = { Hgap , heartY, rectWidth_H, rectHeight_H };
	HeartB = { Hgap + h_stride * 1 , heartY, rectWidth_H, rectHeight_H };
	HeartC = { Hgap + h_stride * 2 , heartY, rectWidth_H, rectHeight_H };
	HeartD = { Hgap + h_stride * 3 , heartY, rectWidth_H, rectHeight_H };
	HeartE = { Hgap + h_stride * 4 , heartY, rectWidth_H, rectHeight_H };
	Color boxColors[4] = {BLUE,RED,GREEN,YELLOW};


	SetTargetFPS(60);

	while (!WindowShouldClose()) {

		// --- UPDATE HERE ---

		CursorBox.x = GetMouseX() - CursorBox.width / 2;
		CursorBox.y = GetMouseY() - CursorBox.height / 2;

		if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
			if (CheckCollisionRecs(CursorBox, BoxA)) {
				std::cout << "BOX A BLUE NOW RED!\n";
				boxColors[0] = RED;
				score += 100;
			}
			else if (CheckCollisionRecs(CursorBox, BoxB)) {
				std::cout << "BOX B RED NOW BLUE!\n";
				boxColors[1] = BLUE;

			}
			else if (CheckCollisionRecs(CursorBox, BoxC)) {
				std::cout << "BOX C GREEN NOW YELLOW!\n";
				boxColors[2] = YELLOW;

			}
			else if (CheckCollisionRecs(CursorBox, BoxD)) {
				std::cout << "BOX D YELLOW NOW GREEN!\n";
				boxColors[3] = GREEN;
			}
		}
		BeginDrawing();

		ClearBackground(DARKGRAY);

		DrawRectangleRec(HeartA, RED);
		DrawRectangleRec(HeartB, RED);
		DrawRectangleRec(HeartC, RED);
		DrawRectangleRec(HeartD, RED);
		DrawRectangleRec(HeartE, RED);
		DrawRectangleRec(BoxA, boxColors[0]);
		DrawRectangleRec(BoxB, boxColors[1]);
		DrawRectangleRec(BoxC, boxColors[2]);
		DrawRectangleRec(BoxD, boxColors[3]);

		DrawText(TextFormat("Score : %i", score), 50, heartY, 50, BLACK);
		DrawText("5", (screenWidth / 2), (heartY + 150), 30, BLACK);
	
		// TODO : CREATE THE CONDITION FOR CONDITION
		// MIN GOAL : CREATE A DISPLAY
		// EXTRA GOAL : CREATE THE LOGIC
		// EXTRA^2 GOAL : CREATE THE TIMER?

		EndDrawing();

	}


	CloseWindow();
}