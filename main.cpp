#include <iostream>
#include "parameters.h"
#include "game_obj.h"
#include <vector>


int main() {

	InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "SAL SAYS");
	SetTargetFPS(60);

	std::vector<GameButton> buttons(BOX_COUNT);
	Color starting_colors[4] = {BLUE,RED,GREEN,YELLOW};

	int Score = 0;
	float countdown = 6.0f;
	bool count_finished = false;

	float total_gap_width = GAP * (BOX_COUNT + 1);
	float available_width = SCREEN_WIDTH - total_gap_width;
	float rect_width = available_width / BOX_COUNT;
	float rect_Y = (SCREEN_HEIGHT - RECTANGLE_HEIGHT) / 2 + 150;

	for (int i = 0; i < BOX_COUNT; i++) {
		buttons[i] = {
			GAP + (rect_width + GAP) * i,
			rect_Y,
			rect_width,
			RECTANGLE_HEIGHT
		};
		buttons[i].color = starting_colors[i];
	}

	std::vector<Rectangle> hearts(HEART_COUNT);
	float Heart_Start_X = (SCREEN_WIDTH / 2) - ((HEART_COUNT * (HEART_HEIGHT + GAP)) / 2) + GAP / 2 + (250);

	for (int i = 0; i < HEART_COUNT; i++) {
		hearts[i] = {
			Heart_Start_X + (HEART_HEIGHT + GAP) * i,
			50,
			HEART_HEIGHT,
			HEART_HEIGHT
		};
	}

	Rectangle cursor_box = { 0,0,32,32 };

	while (!WindowShouldClose()) {

		// UPDATING

		if (!count_finished) {
			countdown -= GetFrameTime();
			if (countdown <= 0.0f) {
				countdown = 0.0f;
				count_finished = true;
			}
		}


		BeginDrawing();

		ClearBackground(DARKGRAY);

		for (const auto& Heart : hearts) {
			DrawRectangleRec(Heart, RED);
		}

		for (const auto& Button : buttons) {
			DrawRectangleRec(Button.rect, Button.color);
		}

		DrawText(TextFormat("Score : %i", Score), 50, 75, 32, BLACK);
		DrawText(TextFormat("%i", int(countdown)), (SCREEN_WIDTH / 2) - 10, 175, 32, BLACK);

		// NEXT TASK : CREATE AN INDICATOR THAT THE BOX WAS PRESSED
		// EXTRA : CREATE THE TEMPLATE FOR THE PLACEHOLDER FOR THE INSTRUCTER


		EndDrawing();
	}
	CloseWindow();
}