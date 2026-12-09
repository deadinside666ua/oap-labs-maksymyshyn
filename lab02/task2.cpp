// ЛР02. Перший проєкт. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <iostream>

constexpr double kCmPerInch = 2.54;
constexpr double kMmPerInch = 25.4;

int main() {
    int inches = 0;

    std::cout << "Enter length in inches: ";
    std::cin >> inches;

    double centimeters = inches * kCmPerInch;
    double millimeters = inches * kMmPerInch;

    std::cout << centimeters << " cm, " << millimeters << " mm\n";

    return 0;
}
