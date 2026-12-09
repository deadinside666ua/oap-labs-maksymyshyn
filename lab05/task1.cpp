// ЛР05. Табулювання функції однієї змінної. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double kA = -2.0;
constexpr double kB = 2.0;
constexpr double kH = 0.5;
constexpr int kSteps = 9;

int main() {
    std::cout << "+---+---------+------------+\n";
    std::cout << "| i |    x    |     y      |\n";
    std::cout << "+---+---------+------------+\n";

    std::cout << std::fixed << std::setprecision(4);

    for (int i = 0; i < kSteps; ++i) {
        double x = kA + i * kH;
        double arg = x * x + x;

        std::cout << "| " << i << " | " << std::setw(7) << x << " | ";
        if (arg <= 0.0) {
            std::cout << std::setw(10) << "undefined" << " |\n";
        } else {
            double y = std::log(arg);
            std::cout << std::setw(10) << y << " |\n";
        }
    }

    std::cout << "+---+---------+------------+\n";
    return 0;
}
