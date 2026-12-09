// ЛР03. Лінійні програми. Завдання 3 (Варіант 10: фарбування кімнати)
// Максимишин Максим, КІ-21, 2026-12-09

#include <iomanip>
#include <iostream>

int main() {
    double length = 0.0;
    double width = 0.0;
    double height = 0.0;
    double openingsArea = 0.0;
    double pricePerM2 = 0.0;

    std::cout << "Enter length, width, height, openings area, paint price: ";
    std::cin >> length >> width >> height >> openingsArea >> pricePerM2;

    double totalWalls = 2.0 * (length + width) * height;
    double paintArea = totalWalls - openingsArea;
    double totalCost = paintArea * pricePerM2;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << paintArea << " m2, " << totalCost << " UAH\n";

    return 0;
}

