// ЛР03. Лінійні програми. Завдання 3 (Варіант 10: фарбування кімнати)
// Максимишин Максим, КІ-21, 2026-12-09

#include <iomanip>
#include <iostream>

int main() {
    double length = 0.0;
    double width = 0.0;
    double height = 0.0;
    double openings_area = 0.0;
    double price_per_m2 = 0.0;

    std::cout << "Enter length, width, height, openings area, paint price: ";
    std::cin >> length >> width >> height >> openings_area >> price_per_m2;

    double total_walls = 2.0 * (length + width) * height;
    double paint_area = total_walls - openings_area;
    double total_cost = paint_area * price_per_m2;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << paint_area << " m2, " << total_cost << " UAH\n";

    return 0;
}
