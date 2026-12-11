#include "macros.h"

int GetRows(const char* str)
{
    for (int i = 0; str[i] != '\0'; i++)
        if (IS_DIGIT(str[i]) && str[i] != '0')
            return str[i] - '0'; // Наприклад: '2' - '0' = 2.

    // Немає цифрового символу, відмінного від нуля.
    return 0;
}

int GetColumns(const char* str)
{
    for (int i = 0; str[i] != '\0'; i++)
        if (IS_LETTER(str[i]))
            return (int)str[i] / N; // ASCII-код першої літери ділимо на N.

    // Немає латинської літери.
    return 0;
}

int GetDigits(const char* str, int digits[])
{
    int k = 0;
    for (int i = 0; str[i] != '\0'; i++)
        if (IS_DIGIT(str[i]))
        {
            digits[k] = str[i] - '0';
            k++;
        }

    return k;
}
