#include <iostream>

// Прототип функции: два параметра по значению
int calculatePrice(int minutes, int rate);

int main() {
    int minutes, rate;
    std::cin >> minutes >> rate;  // правильный порядок аргументов: minutes rate

    int result = calculatePrice(minutes, rate);
    std::cout << result << "\n";

    return 0;
}

// Определение функции после main
int calculatePrice(int minutes, int rate) {
    // Проверка диапазонов: minutes [0, 120], rate [1, 100]
    if (minutes < 0 || minutes > 120 || rate < 1 || rate > 100) {
        return -1;
    }
    return minutes * rate;
}

