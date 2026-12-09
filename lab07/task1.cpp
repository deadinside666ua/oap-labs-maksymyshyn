// ЛР07. Обчислення скінченних сум і добутків. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <iomanip>
#include <iostream>

constexpr int kA = 2;
constexpr int kB = 4;
constexpr int kC = 1;
constexpr int kMinN = 1;
constexpr int kMaxN = 20;

int main() {
    int count = 0;
    if (!(std::cin >> count) || count < kMinN || count > kMaxN) {
        std::cout << "Error: invalid n\n";
        return 1;
    }

    double product = 1.0;
    for (int i = 1; i <= count; ++i) {
        double term = static_cast<double>(kA * i + kB) / (i + kC);
        product *= term;
    }

    std::cout << std::fixed << std::setprecision(6) << product << '\n';
    return 0;
}
