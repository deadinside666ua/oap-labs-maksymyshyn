// ЛР04. Розгалуження: if/else і switch. Завдання 2 (Варіант 10)
// Максимишин Максим, КІ-21, 2026-12-09

#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double kA = -1.0;
constexpr double kB = 1.0;
constexpr double kEps = 1e-9;

int main() {
    double x = 0.0;

    std::cout << "Enter x: ";
    if (!(std::cin >> x)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }

    int branch = 0;
    double y = 0.0;

    if (x < kA - kEps) {
        branch = 1;
        if (-x < 0.0) {
            std::cout << "Error: square root of negative number\n";
            return 1;
        }
        y = std::sqrt(-x);
    } else if (x <= kB + kEps) {
        branch = 2;
        y = x * x * x * x - 1.0;
    } else {
        branch = 3;
        if (std::fabs(x) < kEps) {
            std::cout << "Error: division by zero\n";
            return 1;
        }
        y = std::exp(x) / x;
    }

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "x = " << x << ", branch = " << branch << ", y = " << y << '\n';

    return 0;
}
