#include <iostream>

void split(int boxes, int capacity, int& full, int& rest) {
    full = boxes / capacity;  // количество полных поддонов
    rest = boxes % capacity;  // остаток коробок
}

int main() {
    int boxes = 0;
    int capacity = 0;
    int full = 0;
    int rest = 0;

    // 1. Считываем boxes (0–1000) и capacity (1–100)
    if (!(std::cin >> boxes >> capacity)) {
        std::cerr << "Ошибка ввода\n";
        return 1;
    }
    if (boxes < 0 || boxes > 1000) {
        std::cerr << "boxes должны быть в диапазоне [0, 1000]\n";
        return 1;
    }
    if (capacity < 1 || capacity > 100) {
        std::cerr << "capacity должна быть в диапазоне [1, 100]\n" ;
        return 1;
    }

    // 3. Вызываем split и выводим результат
    split(boxes, capacity, full, rest);
    std::cout << full << " " << rest << "\n";

    return 0;
}
