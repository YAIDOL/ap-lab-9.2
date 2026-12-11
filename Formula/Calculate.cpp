#include "macros.h"

double Calculate(double x, double y)
{
    double w;

    // Препроцесор залишить у програмі тільки одну з двох гілок.
#if IN_RANGE(Z)
    // Якщо 1 <= z < 10: квадрат меншого з чисел x+y та x+z.
    double smaller = MIN(x + y, x + Z);
    w = SQR(smaller);
#else
    // Якщо z < 1 або z >= 10: більше з x^2 та 5*|y-z|.
    w = MAX(SQR(x), 5 * ABS(y - Z));
#endif

    return w;
}
