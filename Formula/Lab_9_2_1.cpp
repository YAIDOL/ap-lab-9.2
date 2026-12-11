// Lab 9_2
// Погонюк Ілля
// Лабораторна робота № 9.2
// Макроси та умовна компіляція. Частина 1.
// Варіант 12

#include <iostream>
#include "macros.h"

using namespace std;

int main()
{
    double x, y, w;
    char answer;

    cout << "Lab 9.2. Variant 12. Part 1." << endl;
    cout << "z = " << Z << " (set in macros.h before compilation)" << endl;

    do
    {
        cout << "Enter x and y: ";
        if (!(cin >> x >> y))
        {
            cout << "Input error." << endl;
            return 1;
        }

        w = Calculate(x, y);
        PRINT_RESULT(w);

        cout << "Repeat? y/n: ";
        if (!(cin >> answer))
            return 0;
    } while (answer == 'y' || answer == 'Y');

    return 0;
}
