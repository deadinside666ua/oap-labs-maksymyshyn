// ЛР03. Лінійні програми. Завдання 2 (Варіант 10)
// Максимишин Максим, КІ-21, 2026-12-09

#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    double x = 0.0;
    double y = 0.0;
    double z = 0.0;

    std::cout << "Enter x, y, z: ";
    std::cin >> x >> y >> z;

    double hyp = std::hypot(x, y);
    double log_term = z * std::log(x + y);
    double s = hyp - log_term;

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "x = " << x << ", y = " << y << ", z = " << z << '\n';
    std::cout << "s = " << s << '\n';

    return 0;
}
