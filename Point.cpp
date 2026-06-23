#include "Point.h"
#include <iostream>
#include <cmath>

namespace // анонімний namespace — допоміжні функції файлу
{
    double magnitude(double x, double y)
    {
        return std::sqrt(x * x + y * y);
    }
}

namespace Geometry
{
    void printPoint(const char* label, const Point2D& p)
    {
        std::cout << label << ": (" << p.x << ", " << p.y << ")\n";
    }

    void movePoint(Point2D& p, double dx, double dy)
    {
        p.x += dx;
        p.y += dy;
    }

    double distanceTo(const Point2D& a, const Point2D& b)
    {
        return magnitude(b.x - a.x, b.y - a.y);
    }

    Point2D normalize(const Point2D& p)
    {
        double mag = magnitude(p.x, p.y);
        if (mag == 0.0) return p;
        return { p.x / mag, p.y / mag };
    }
}

//  Задвання_3

#include "Point.h"
#include <iostream>
#include <cmath>

// Розкоментуйте наступний рядок для відлагоджувального виводу всередині файлу
// #define DEBUG_POINT

namespace
{
    double magnitude(double x, double y)
    {
        return std::sqrt(x * x + y * y);
    }
}

namespace Geometry
{
    void printPoint(const char* label, const Point2D& p)
    {
        std::cout << label << ": (" << p.x << ", " << p.y << ")\n";
    }

    void movePoint(Point2D& p, double dx, double dy)
    {
#ifdef DEBUG_POINT
        std::cerr << "[DEBUG] movePoint: (" << p.x << ", " << p.y
                  << ") + (" << dx << ", " << dy << ")\n";
#endif
        p.x += dx;
        p.y += dy;
#ifdef DEBUG_POINT
        std::cerr << "[DEBUG] результат: (" << p.x << ", " << p.y << ")\n";
#endif
    }

    double distanceTo(const Point2D& a, const Point2D& b)
    {
        double d = magnitude(b.x - a.x, b.y - a.y);
#ifdef DEBUG_POINT
        std::cerr << "[DEBUG] distanceTo: " << d << "\n";
#endif
        return d;
    }

    Point2D normalize(const Point2D& p)
    {
        double mag = magnitude(p.x, p.y);
#ifdef DEBUG_POINT
        std::cerr << "[DEBUG] normalize: magnitude = " << mag << "\n";
#endif
        if (mag == 0.0) return p;
        return { p.x / mag, p.y / mag };
    }
}




// 1. Чому краще визначати `DEBUG_POINT` через `-DDEBUG_POINT` у командному рядку, а не через `#define` у коді?
// Це дозволяє вмикати або вимикати режим відлагодження для всього проєкту без зміни та перекомпіляції самого початкового коду файлів.

// 2. Що станеться, якщо додати `#define DEBUG_POINT` до `Point.h`? Який вплив це матиме на `main.cpp`?
// Макрос стане видимим у всіх файлах, які підключають `Point.h` (включаючи `main.cpp`). 
// Це може призвести до небажаного ввімкнення відлагодження або конфліктів макросів в інших частинах програми.

// 3. Чому використовується `std::cerr`, а не `std::cout` для відлагоджувального виводу?
// `std::cerr` не використовує буферизацію (виводить текст миттєво) та розділяє звичайний вивід програми (`stdout`) від помилок і логів (`stderr`).
