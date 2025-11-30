#ifndef PARAMETERS_H
#define PARAMETERS_H

#include <iostream>

const int screenWidth = 1280;
const int screenHeight = 720;

float gap = 50;
float rect_size = 4;

int total_gap_width = gap * (rect_size + 1);
int available_width = screenWidth - total_gap_width;

float rectWidth = available_width / rect_size;
float rectHeight = 250;

float rectY = (screenHeight - rectHeight) / 2 + 100;

float stride = rectWidth + gap;

#endif // !PARAMETERS
