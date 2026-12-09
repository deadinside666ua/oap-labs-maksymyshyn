// ЛР11. Утворення масивів, лінійний та бінарний пошук. Варіант 10
// Максимишин Максим, КІ-21, 2026-12-09

#include <iostream>

constexpr int kCapacity = 11;
constexpr int kScaleSize = 12;
constexpr int kMaxN = 10;
constexpr int kMinVal = -100;
constexpr int kMaxVal = 100;

int main() {
    int count = 0;
    if (!(std::cin >> count) || count < 0 || count > kMaxN) {
        std::cout << "Error: invalid n\n";
        return 1;
    }

    int temps[kCapacity] = {};
    for (int i = 0; i < count; ++i) {
        if (!(std::cin >> temps[i]) || temps[i] < kMinVal || temps[i] > kMaxVal) {
            std::cout << "Error: invalid temperature\n";
            return 1;
        }
    }

    int key = 0;
    if (!(std::cin >> key) || key < kMinVal || key > kMaxVal) {
        std::cout << "Error: invalid key\n";
        return 1;
    }

    int selected[kCapacity] = {};
    int selectedCount = 0;
    for (int i = 0; i < count; ++i) {
        if (temps[i] % 3 == 0) {
            selected[selectedCount] = temps[i];
            ++selectedCount;
        }
    }

    int writeIdx = 0;
    for (int i = 0; i < count; ++i) {
        if (temps[i] % 2 == 0) {
            temps[writeIdx] = temps[i];
            ++writeIdx;
        }
    }
    count = writeIdx;

    int linearIndex = -1;
    int comparisons = 0;
    for (int i = 0; i < count; ++i) {
        ++comparisons;
        if (temps[i] == key) {
            linearIndex = i;
            break;
        }
    }

    int scale[kScaleSize] = {};
    for (int i = 0; i < kScaleSize; ++i) {
        scale[i] = 4 * i - 7;
    }

    for (int i = 1; i < kScaleSize; ++i) {
        if (scale[i] <= scale[i - 1]) {
            std::cout << "Error: scale is not increasing\n";
            return 2;
        }
    }

    int low = 0;
    int high = kScaleSize - 1;
    int binaryIndex = -1;
    int steps = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        ++steps;
        if (scale[mid] == key) {
            binaryIndex = mid;
            break;
        }
        if (scale[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    std::cout << "selected (" << selectedCount << "):";
    for (int i = 0; i < selectedCount; ++i) {
        std::cout << ' ' << selected[i];
    }
    std::cout << '\n';

    std::cout << "changed (" << count << "):";
    for (int i = 0; i < count; ++i) {
        std::cout << ' ' << temps[i];
    }
    std::cout << '\n';

    std::cout << "linear: index " << linearIndex << ", comparisons " << comparisons << '\n';

    std::cout << "scale:";
    for (int i = 0; i < kScaleSize; ++i) {
        std::cout << ' ' << scale[i];
    }
    std::cout << '\n';

    std::cout << "binary: index " << binaryIndex << ", steps " << steps << '\n';
    return 0;
}
