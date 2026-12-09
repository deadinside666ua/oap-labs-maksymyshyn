// ЛР13. Утворення двовимірних масивів, динамічна пам'ять. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <iomanip>
#include <iostream>

constexpr int kMinRows = 1;
constexpr int kMaxRows = 31;
constexpr int kMinCols = 1;
constexpr int kMaxCols = 24;
constexpr int kMinVal = -100;
constexpr int kMaxVal = 100;

int main() {
    int rows = 0;
    int cols = 0;
    if (!(std::cin >> rows >> cols) || rows < kMinRows || rows > kMaxRows ||
        cols < kMinCols || cols > kMaxCols) {
        std::cout << "Error: invalid dimensions\n";
        return 1;
    }

    int* a = new int[rows * cols];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (!(std::cin >> a[i * cols + j]) || a[i * cols + j] < kMinVal ||
                a[i * cols + j] > kMaxVal) {
                std::cout << "Error: invalid temperature\n";
                delete[] a;
                return 1;
            }
        }
    }

    int bRows = rows;
    int bCols = cols;
    int* b = new int[bRows * bCols];
    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) {
            b[i * bCols + j] = a[(rows - 1 - i) * cols + j];
        }
    }

    std::cout << "B (" << bRows << " x " << bCols << "):\n";
    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) {
            std::cout << std::setw(6) << b[i * bCols + j];
        }
        std::cout << '\n';
    }

    bool* keep = new bool[rows];
    int selectedRows = 0;
    for (int i = 0; i < rows; ++i) {
        int posCount = 0;
        int negCount = 0;
        for (int j = 0; j < cols; ++j) {
            int val = a[i * cols + j];
            if (val > 0) {
                ++posCount;
            } else if (val < 0) {
                ++negCount;
            }
        }
        if (posCount > negCount) {
            keep[i] = true;
            ++selectedRows;
        } else {
            keep[i] = false;
        }
    }

    int* s = nullptr;
    if (selectedRows > 0) {
        s = new int[selectedRows * cols];
        int destRow = 0;
        for (int i = 0; i < rows; ++i) {
            if (keep[i]) {
                for (int j = 0; j < cols; ++j) {
                    s[destRow * cols + j] = a[i * cols + j];
                }
                ++destRow;
            }
        }
    }

    std::cout << "S (" << selectedRows << " x " << cols << "):\n";
    for (int i = 0; i < selectedRows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(6) << s[i * cols + j];
        }
        std::cout << '\n';
    }

    delete[] s;
    delete[] keep;
    delete[] b;
    delete[] a;
    return 0;
}
