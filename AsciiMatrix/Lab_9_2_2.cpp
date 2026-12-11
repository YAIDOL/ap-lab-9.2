// Lab 9_2
// Погонюк Ілля
// Лабораторна робота № 9.2
// Макроси та умовна компіляція. Частина 2.
// Варіант 12

#include <iostream>
#include <iomanip>
#include "macros.h"

using namespace std;

int main()
{
    char str[MAX_LEN + 1];
    int digits[MAX_LEN]; // Тут зберігатимемо цифри як числа.
    int a[MAX_ROWS][MAX_COLS];

    cout << "Enter a string (up to " << MAX_LEN << " characters):" << endl;
    if (!cin.getline(str, MAX_LEN + 1))
    {
        cout << "Input error: the string is too long." << endl;
        return 1;
    }

    cout << "ASCII letters: ";
    for (int i = 0; str[i] != '\0'; i++)
        if (IS_LETTER(str[i]))
            cout << str[i] << ' ';
    cout << endl;

    int k = GetDigits(str, digits);
    cout << "Digits: ";
    for (int i = 0; i < k; i++)
        cout << digits[i] << ' ';
    cout << endl;

    int rowCount = GetRows(str);
    int colCount = GetColumns(str);

    if (rowCount == 0 || colCount == 0)
    {
        cout << "Need an ASCII letter and a nonzero digit." << endl;
        return 1;
    }

    if (rowCount > MAX_ROWS || colCount > MAX_COLS)
    {
        cout << "Matrix dimensions exceed the array size." << endl;
        return 1;
    }

    if (k < rowCount * colCount)
    {
        cout << "Not enough digits. Need at least "
             << rowCount * colCount << " digits." << endl;
        return 1;
    }

    // Беремо перші rowCount*colCount цифр у порядку їх появи.
    int pos = 0;
    for (int i = 0; i < rowCount; i++)
        for (int j = 0; j < colCount; j++)
        {
            a[i][j] = digits[pos];
            pos++;
        }

    cout << "Matrix " << rowCount << " x " << colCount << ':' << endl;
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
            cout << setw(3) << a[i][j];
        cout << endl;
    }

    return 0;
}
