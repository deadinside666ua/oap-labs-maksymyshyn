// ЛР04. Розгалуження: if/else і switch. Завдання 1 (Квадратне рівняння)
// Максимишин Максим, КІ-21, 2026-12-09

#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double kEps = 1e-9;

int main() {
    double a = 0.0;
    double b = 0.0;
    double c = 0.0;

    std::cout << "Enter coefficients a, b, c: ";
    if (!(std::cin >> a >> b >> c)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }

    std::cout << std::fixed << std::setprecision(4);

    if (std::fabs(a) < kEps) {
        if (std::fabs(b) < kEps) {
            if (std::fabs(c) < kEps) {
                std::cout << "Infinite solutions (any x)\n";
            } else {
                std::cout << "No solutions\n";
            }
        } else {
            double x = -c / b;
            if (std::fabs(x) < kEps) {
                x = 0.0;
            }
            std::cout << "Linear equation: x = " << x << '\n';
        }
    } else {
        double discriminant = b * b - 4.0 * a * c;
        if (discriminant < -kEps) {
            std::cout << "No real roots (D < 0)\n";
        } else if (std::fabs(discriminant) <= kEps) {
            double x = -b / (2.0 * a);
            if (std::fabs(x) < kEps) {
                x = 0.0;
            }
            std::cout << "One root: x = " << x << '\n';
        } else {
            double sqrt_d = std::sqrt(discriminant);
            double x1 = (-b - sqrt_d) / (2.0 * a);
            double x2 = (-b + sqrt_d) / (2.0 * a);
            std::cout << "Two roots: x1 = " << x1 << ", x2 = " << x2 << '\n';
        }
    }

    return 0;
}
