// ЛР10. Робота з одновимірними масивами. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <cctype>
#include <iostream>

constexpr int kMaxSize = 100;
constexpr int kMinTemp = -100;
constexpr int kMaxTemp = 100;
constexpr int kSentinel = 999;

int main() {
    int temps[kMaxSize] = {};
    int count = 0;

    while (true) {
        int value = 0;
        if (!(std::cin >> value)) {
            if (std::cin.eof()) {
                break;
            }
            std::cout << "Error: invalid input\n";
            return 1;
        }

        int nextChar = std::cin.peek();
        if (nextChar != EOF && !std::isspace(static_cast<unsigned char>(nextChar))) {
            std::cout << "Error: non-integer token\n";
            return 1;
        }

        if (value == kSentinel) {
            break;
        }

        if (value < kMinTemp || value > kMaxTemp) {
            std::cout << "Error: temperature out of range\n";
            return 1;
        }

        if (count == kMaxSize) {
            std::cout << "Error: capacity exceeded\n";
            return 1;
        }

        temps[count] = value;
        ++count;
    }

    if (count == 0) {
        std::cout << "No data\n";
        return 0;
    }

    int warmer = 0;
    int colder = 0;
    for (int i = 1; i < count; ++i) {
        if (temps[i] > temps[i - 1]) {
            ++warmer;
        } else if (temps[i] < temps[i - 1]) {
            ++colder;
        }
    }

    std::cout << "warmer = " << warmer << ", colder = " << colder << '\n';
    return 0;
}
