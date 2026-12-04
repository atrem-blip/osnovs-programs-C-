#include <iostream>

void exchange(int& a, int& b) {
    int temp = a;   // сохраняем исходное значение a
    a = b;           // присваиваем a значение b
    b = temp;        // присваиваем b сохранённое значение
}

int main() {
    int left = 0;
    int right = 0;

    // 1. Считываем left и right
    if (!(std::cin >> left >> right)) {
        std::cerr << "Ошибка ввода\n";
        return 1;
    }

    // Проверка диапазона [0, 100]
    if (left < 0 || left > 100 || right < 0 || right > 100) {
        std::cerr << "Значения должны быть в диапазоне [0, 100]\n";
        return 1;
    }

    // 3. Вызываем функцию обмена
    exchange(left, right);

    // Выводим результат
    std::cout << left << " " << right << "\n";

    return 0;
}
