#pragma once

namespace IO
{
    double readDouble(const char* prompt);
    char readChar(const char* prompt);
    void printResult(const char* label, double value);
}