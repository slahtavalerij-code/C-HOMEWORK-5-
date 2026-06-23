// Завдання 4
#include "Ops.h"

namespace Ops
{
    double add(double a, double b)      { return a + b; }
    double subtract(double a, double b) { return a - b; }
    double multiply(double a, double b) { return a * b; }

    double safeDivide(double a, double b)
    {
        if (b == 0.0) return 0.0;
        return a / b;
    }

    double power(double base, int exp)
    {
        double result = 1.0;
        for (int i = 0; i < exp; ++i)
            result *= base;
        return result;
    }
}