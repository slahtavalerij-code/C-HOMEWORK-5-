// Завдання 4
#pragma once

namespace Config
{
    constexpr int VERSION_MAJOR = 1;
    constexpr int VERSION_MINOR = 0;
    constexpr const char* APP_NAME = "Калькулятор";

#if defined(_WIN32)
    constexpr const char* PATH_SEP = "\\";
#else
    constexpr const char* PATH_SEP = "/";
#endif
}