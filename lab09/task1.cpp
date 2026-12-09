// ЛР09. Ряди, рекурентні формули й ітераційні цикли. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double kX = 0.8;
constexpr double kEps = 1e-6;
constexpr int kMaxTerms = 1000;

int main() {
    int n = 1;
    double term = kX;
    double sum = term;
    int terms = 1;
    double bound = 0.0;

    while (true) {
        double nextTerm = term * kX * n / (n + 1.0);
        bound = std::fabs(nextTerm) / (1.0 - std::fabs(kX));

        if (bound <= kEps) {
            break;
        }
        if (terms == kMaxTerms) {
            std::cout << "Not converged: term limit\n";
            return 2;
        }

        sum += nextTerm;
        term = nextTerm;
        ++terms;
        ++n;
    }

    std::cout << std::setprecision(12);
    std::cout << "sum = " << sum << '\n';
    std::cout << "terms = " << terms << '\n';
    std::cout << "bound = " << bound << '\n';
    return 0;
}
