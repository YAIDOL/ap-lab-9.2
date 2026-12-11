#pragma once

// z має бути відомим ще до запуску програми для директиви #if.
// Щоб перевірити іншу гілку, змініть 5 на 10 та зберіть проєкт знову.
#ifndef Z
#define Z 5
#endif

#define SQR(a) ((a) * (a))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define ABS(a) (((a) < 0) ? -(a) : (a))
#define IN_RANGE(z) (((z) >= 1) && ((z) < 10))
#define PRINT_RESULT(value) (std::cout << #value << " = " << (value) << std::endl)

double Calculate(double x, double y);
