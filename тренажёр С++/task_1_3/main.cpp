#include <iostream>

// Базовая перегрузка: использует тариф 3 за минуту
double fee(int minutes) {
    return 3.0 * minutes;
}

// Перегрузка: принимает и минуты, и тариф
double fee(int minutes, int rate) {
    return rate * minutes;
}

int main() {
    int mode, minutes;
    std::cin >> mode >> minutes;

    // Для mode = 2 дополнительно считываем тариф
    if (mode == 2) {
        int rate;
        std::cin >> rate;
        // Вызываем двухаргументную функцию с переданными значениями
        std::cout << fee(minutes, rate) << std::endl;
    } else {
        // Иначе — используем тариф по умолчанию (3 за минуту)
        std::cout << fee(minutes) << std::endl;
    }

    return 0;
}
