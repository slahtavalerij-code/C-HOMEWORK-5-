// Заваднян 4

#include "IO.h"
#include <iostream>
#include <iomanip>

namespace
{
    void formatValue(double v)
    {
        std::cout << std::fixed << std::setprecision(2) << v;
    }
}

namespace IO
{
    double readDouble(const char* prompt)
    {
        double value;
        std::cout << prompt;
        std::cin >> value;
        return value;
    }

    char readChar(const char* prompt)
    {
        char value;
        std::cout << prompt;
        std::cin >> value;
        return value;
    }

    void printResult(const char* label, double value)
    {
        std::cout << label << " = ";
        formatValue(value);
        std::cout << "\n";
    }
}