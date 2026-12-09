// ЛР12. Робота з двовимірним масивом, обробка матриць. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <iomanip>
#include <iostream>
#include <vector>

constexpr int kMinDim = 1;
constexpr int kMaxDim = 6;
constexpr int kMinVal = -100;
constexpr int kMaxVal = 100;

int main() {
    int rows = 0;
    int cols = 0;
    if (!(std::cin >> rows >> cols) || rows < kMinDim || rows > kMaxDim ||
        cols < kMinDim || cols > kMaxDim) {
        std::cout << "Error: invalid dimensions\n";
        return 1;
    }

    std::vector<std::vector<int>> matrix(rows, std::vector<int>(cols, 0));
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (!(std::cin >> matrix[i][j]) || matrix[i][j] < kMinVal || matrix[i][j] > kMaxVal) {
                std::cout << "Error: invalid temperature\n";
                return 1;
            }
        }
    }

    int key = 0;
    if (!(std::cin >> key) || key < kMinVal || key > kMaxVal) {
        std::cout << "Error: invalid key\n";
        return 1;
    }

    std::cout << "matrix " << rows << " x " << cols << ":\n";
    for (int i = 0; i < rows; ++i) {
        int rowSum = 0;
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(5) << matrix[i][j];
            rowSum += matrix[i][j];
        }
        std::cout << " | " << rowSum << '\n';
    }

    for (int j = 0; j < cols; ++j) {
        std::cout << "-----";
    }
    std::cout << '\n';

    for (int j = 0; j < cols; ++j) {
        int colMin = matrix[0][j];
        for (int i = 1; i < rows; ++i) {
            if (matrix[i][j] < colMin) {
                colMin = matrix[i][j];
            }
        }
        std::cout << std::setw(5) << colMin;
    }
    std::cout << '\n';

    int countMatches = 0;
    int comparisons = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            ++comparisons;
            if (matrix[i][j] == key) {
                ++countMatches;
            }
        }
    }
    std::cout << "key " << key << ": count " << countMatches << ", comparisons " << comparisons
              << '\n';

    if (rows != cols) {
        std::cout << "not square: diagonals and transpose skipped\n";
        return 0;
    }

    int size = rows;
    int antiDiagMax = matrix[0][size - 1];
    for (int i = 1; i < size; ++i) {
        int elem = matrix[i][size - 1 - i];
        if (elem > antiDiagMax) {
            antiDiagMax = elem;
        }
    }
    std::cout << "anti diagonal max = " << antiDiagMax << '\n';

    int swaps = 0;
    for (int i = 0; i < size; ++i) {
        for (int j = i + 1; j < size; ++j) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
            ++swaps;
        }
    }

    std::cout << "transposed, swaps " << swaps << ":\n";
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << '\n';
    }

    return 0;
}
