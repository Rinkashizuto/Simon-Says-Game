#ifndef PARAMETERS_H
#define PARAMETERS_H

#include <iostream>

const float screenWidth = 1280;
const float screenHeight = 720;

float gap = 50;
float rect_size = 4;

float total_gap_width = gap * (rect_size + 1);
float available_width = screenWidth - total_gap_width;

float rectWidth = available_width / rect_size;
float rectHeight = 250;

float rectY = (screenHeight - rectHeight) / 2 + 200;

float stride = rectWidth + gap;

Rectangle BoxA, BoxB, BoxC, BoxD, CursorBox;

Rectangle HeartA, HeartB, HeartC, HeartD, HeartE;

float heart_size = 5;
float total_gap_width_heart = gap * (heart_size + 1);
float available_width_heart = screenWidth - total_gap_width;
float rectWidth_H = 100;
float rectHeight_H = 100;
float h_stride = rectWidth_H + gap;
float heartY = 50;
float Hgap = (screenWidth / 2) - 100;

#endif // !PARAMETERS
