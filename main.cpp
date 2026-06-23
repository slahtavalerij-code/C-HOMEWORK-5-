// Завдання_1
#include "math.h"
#include "math.h" // Підключаємо вдруге!

#include <iostream>
#include "math.h"

int main()
{
    std::cout << "10 + 5 = " << add(10, 5) << "\n";
    std::cout << "10 - 5 = " << subtract(10, 5) << "\n";
    std::cout << "10 * 5 = " << multiply(10, 5) << "\n";
    std::cout << "10 / 5 = " << divide(10, 5) << "\n";
    return 0;
}


// 1. Що станеться, якщо видалити `#include "math.h"` з `main.cpp`?
// Помилка компілятора (compiler error). 
// Компілятор не знатиме про функції: 'add' was not declared in this scope.

// 2. Що станеться, якщо прибрати `math.cpp` з команди компіляції?
// Помилка лінкувальника (linker error). 
// Програма не знайде тіла функцій: undefined reference to 'add(int, int)'.

// 3. Чому `math.cpp` підключає власний заголовок `math.h`?
// Для перевірки відповідності типів даних та прототипів функцій у файлі реалізації.


// Завдання_2

#include <iostream>
#include "Point.h"

int main()
{
    Geometry::Point2D origin { 0.0, 0.0 };
    Geometry::Point2D point  { 3.0, 4.0 };

    Geometry::printPoint("Оригінал", point);
    Geometry::movePoint(point, -2.0, 1.0);
    Geometry::printPoint("Після movePoint", point);
    std::cout << "Відстань: " << Geometry::distanceTo(origin, point) << "\n";

    Geometry::Point2D normalized = Geometry::normalize(point);
    Geometry::printPoint("Нормалізована", normalized);
    std::cout << "Довжина: " << Geometry::distanceTo(normalized, {0.0, 0.0}) << "\n";

    return 0;
}




// 1. Навіщо в `Point.cpp` використовується анонімний namespace для функції `magnitude`?
// Щоб обмежити видимість функції `magnitude` лише цим файлом (`Point.cpp`). 
// Це запобігає конфліктам імен, якщо в інших файлах проєкту з'явиться функція з такою ж назвою.

// 2. Що станеться, якщо спробувати викликати `magnitude(3.0, 4.0)` з `main.cpp`?
// Помилка компіляції. Компілятор не знайде цю функцію у файлі `main.cpp`, 
// оскільки вона прихована всередині анонімного простору імен в іншому файлі.

// 3. Чому `printPoint` приймає `const char* label`, а не `std::string`?
// Щоб уникнути зайвого копіювання об'єктів та виділення динамічної пам'яті 
// при передачі звичайних текстових рядків у подвійних лапках (строкових літералів).

// Завдання 4

#include <iostream>
#include "Config.h"
#include "IO.h"
#include "Ops.h"

int main()
{
    std::cout << Config::APP_NAME << " v"
              << Config::VERSION_MAJOR << "."
              << Config::VERSION_MINOR << "\n\n";

    double a = IO::readDouble("Перше число: ");
    char op = IO::readChar("Операція (+, -, *, /, ^): ");
    double b = IO::readDouble("Друге число: ");

    double result = 0.0;
    switch (op)
    {
        case '+': result = Ops::add(a, b); break;
        case '-': result = Ops::subtract(a, b); break;
        case '*': result = Ops::multiply(a, b); break;
        case '/': result = Ops::safeDivide(a, b); break;
        case '^': result = Ops::power(a, static_cast<int>(b)); break;
        default:
            std::cout << "Невідома операція\n";
            return 1;
    }

    IO::printResult("Результат", result);
    return 0;
}



// 1. Навіщо `formatValue` знаходиться в анонімному просторі імен, а не просто у файлі?
// Щоб обмежити область видимості цієї функції виключно межами поточного файлу реалізації та уникнути конфліктів імен у глобальній області при лінкуванні проєкту.

// 2. Що станеться, якщо додати `using namespace std;` до `IO.h`?
// Це призведе до забруднення глобального простору імен (namespace pollution) у всіх файлах, які підключають `IO.h`, що суттєво підвищує ризик конфліктів імен (наприклад, з `std::distance`, `std::move` тощо).

// 3. Чому `Config.h` містить лише `constexpr`-константи і жодних функцій?
// Заголовочний файл конфігурації призначений виключно для збереження константних налаштувань програми, які відомі ще на етапі компіляції (`constexpr`), тому логічні функції там непотрібні.
