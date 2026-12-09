// ЛР03. Лінійні програми. Завдання 1 (Трикутник)
// Максимишин Максим, КІ-21, 2026-12-09

#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double a = 0.0;
    double b = 0.0;
    double c = 0.0;

    std::cout << "Enter triangle sides (a b c): ";
    std::cin >> a >> b >> c;

    double p = (a + b + c) / 2.0;
    double area = std::sqrt(p * (p - a) * (p - b) * (p - c));
    double r_in = area / p;
    double r_out = (a * b * c) / (4.0 * area);
    double height_a = (2.0 * area) / a;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "+------------+----------+\n";
    std::cout << "| Parameter  | Value    |\n";
    std::cout << "+------------+----------+\n";
    std::cout << "| p          | " << std::setw(8) << p << " |\n";
    std::cout << "| S          | " << std::setw(8) << area << " |\n";
    std::cout << "| r          | " << std::setw(8) << r_in << " |\n";
    std::cout << "| R          | " << std::setw(8) << r_out << " |\n";
    std::cout << "| h_a        | " << std::setw(8) << height_a << " |\n";
    std::cout << "+------------+----------+\n";

    return 0;
}
