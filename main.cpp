#include <iostream>
#include <vector>
#include <random>
#include "parameters.h"
#include "game_obj.h"

int getRandomInt(int min, int max) {
	static std::random_device rd;
	static std::mt19937 gen(rd());

	std::uniform_int_distribution<int> dist(min, max);
	return dist(gen);
}

bool checkLives(int n) {
	return (n <= 0) ? true : false;
}

int randomState() {
	return getRandomInt(0, 1);
}

int main() {

	bool game_over = false;
	bool SalSays = false;
	int chosen_index = getRandomInt(0, 3);

	const char* word_box[4] = { "Red", "Blue", "Green", "Yellow" };

	InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "SAL SAYS");
	SetTargetFPS(60);

	std::vector<GameButton> buttons(BOX_COUNT);
	Color starting_colors[4] = {RED,BLUE,GREEN,YELLOW};

	int Score = 0;
	float current_count = 6.0f;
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
		// UPDATES

		/*
		
		If Salsays click and you click:
			score+= 100;
			timer resets
		Else if !Salsays and click:
			heart -= 1;
			if heart = -1
			game over
			else
			time resets
		
			
		*/
		

		if (!count_finished) {
			countdown -= GetFrameTime();
			if (countdown <= 0.0f) {
				countdown = 0.0f;
				count_finished = true;
			}
		}
		if (SalSays) {
			if (CheckCollisionRecs(cursor_box, buttons[chosen_index].rect) || !CheckCollisionRecs(cursor_box, buttons[chosen_index].rect)) {
				if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionRecs(cursor_box, buttons[chosen_index].rect)) {
					Score += 100;
					countdown = current_count;
					chosen_index = getRandomInt(0, 3);
					SalSays = randomState();
				}
				if (!IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && countdown <= 0) {
					if (checkLives(hearts.size())) {
						std::cout << "GAME OVER!\n";

					}
					else {
					hearts.resize(HEART_COUNT -= 1);
					countdown = current_count;
					count_finished = false;
					SalSays = randomState();
					chosen_index = getRandomInt(0, 3);
					}
				}
			}
		}
		if (!SalSays) {
			if (CheckCollisionRecs(cursor_box, buttons[chosen_index].rect) && IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
				if (checkLives(hearts.size())) {
					std::cout << "GAME OVER!\n";
					current_count = 0;
				}
				else {
				std::cout << "You Lost A Life!\n";
				hearts.resize(HEART_COUNT -= 1);
				SalSays = randomState();
				chosen_index = getRandomInt(0, 3);
				}
				countdown = current_count;
				count_finished = false;
			}
			if(count_finished){
				if (checkLives(hearts.size())) {
					// TODO THE RESTART PART
				}
				else {
				Score += 100;
				count_finished = false;
				countdown = current_count;
				chosen_index = getRandomInt(0, 3);
				SalSays = randomState();
				}
			}
		}

		if (HEART_COUNT <= 0) {
			current_count = 0;
			count_finished = true;
			game_over = true;
		}

		if (game_over) {
			current_count = 0;
			count_finished = true;
		}


		if (Score >= 1000 && Score <= 3000) {
			current_count = 5.0f;
		}
		else if (Score >= 1000 && Score <= 3000) {
			current_count = 4.0f;
		}
		else if (Score >= 5000 && Score <= 10000) {
			current_count = 3.0f;
		}
		else if (Score >= 10000) {
			current_count = 2.0f;
		}

		cursor_box.x = GetMouseX() - cursor_box.width / 2;
		cursor_box.y = GetMouseY() - cursor_box.height / 2;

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
		if (SalSays && !game_over) {
		DrawText(TextFormat("Sal Says Click %s", word_box[chosen_index]), (SCREEN_WIDTH / 2) - 175, 230, 32, BLACK);
		}
		else if(!SalSays && !game_over){
			DrawText(TextFormat("Click %s", word_box[chosen_index]), (SCREEN_WIDTH / 2) - 75, 230, 32, BLACK);
		}
		else {
			DrawText("GAME OVER", (SCREEN_WIDTH / 2) - 50, 230, 32, BLACK);
		}

		//DrawRectangleRec(cursor_box, BLACK);

		// TODO : CREATE THE DISPLAY FOR SAL SAYS


		EndDrawing();
	}
	CloseWindow();
}
