#pragma once

#define N 10
#define MAX_LEN 200
#define MAX_ROWS 9
#define MAX_COLS 12

// Працюємо саме з латинськими літерами та цифрами ASCII.
#define IS_LETTER(c) ((((c) >= 'A') && ((c) <= 'Z')) || \
                      (((c) >= 'a') && ((c) <= 'z')))
#define IS_DIGIT(c) (((c) >= '0') && ((c) <= '9'))

int GetRows(const char* str);
int GetColumns(const char* str);
int GetDigits(const char* str, int digits[]);
