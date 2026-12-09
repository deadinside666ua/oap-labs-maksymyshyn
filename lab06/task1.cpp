// ЛР06. Циклічно-розгалужені алгоритми. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <iostream>

constexpr int kLow = -30;
constexpr int kHigh = -10;
constexpr int kMinN = 1;
constexpr int kMaxN = 30;
constexpr int kMinTemp = -100;
constexpr int kMaxTemp = 100;

int main() {
    int count = 0;
    if (!(std::cin >> count) || count < kMinN || count > kMaxN) {
        std::cout << "Error: invalid n\n";
        return 1;
    }

    int below = 0;
    int inside = 0;
    int above = 0;

    for (int i = 0; i < count; ++i) {
        int temp = 0;
        if (!(std::cin >> temp) || temp < kMinTemp || temp > kMaxTemp) {
            std::cout << "Error: invalid temperature\n";
            return 1;
        }

        if (temp < kLow) {
            ++below;
        } else if (temp <= kHigh) {
            ++inside;
        } else {
            ++above;
        }
    }

    std::cout << "below / inside / above = " << below << " / " << inside << " / " << above << '\n';
    return 0;
}
