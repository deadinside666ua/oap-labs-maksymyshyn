// ЛР08. Табулювання функції двох змінних (вкладені цикли). Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <iomanip>
#include <iostream>

constexpr double kStart = -1.0;
constexpr double kStep = 0.5;
constexpr int kCount = 5;

int main() {
    std::cout << std::fixed << std::setprecision(4);

    std::cout << "   x \\ y |";
    for (int col = 0; col < kCount; ++col) {
        double y = kStart + col * kStep;
        std::cout << std::setw(10) << y;
    }
    std::cout << '\n';
    std::cout << "---------+--------------------------------------------------\n";

    for (int row = 0; row < kCount; ++row) {
        double x = kStart + row * kStep;
        std::cout << std::setw(8) << x << " |";

        for (int col = 0; col < kCount; ++col) {
            double y = kStart + col * kStep;
            double denominator = 1.0 + x * x + y * y;
            if (denominator == 0.0) {
                std::cout << std::setw(10) << "undefined";
            } else {
                double z = (x - y) / denominator;
                std::cout << std::setw(10) << z;
            }
        }
        std::cout << '\n';
    }

    return 0;
}
