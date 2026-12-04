#include <iostream>

int main() {
    int readings[5]{};
    int delta = 0;

    // 1. Заполняем массив пятью числами от -100 до 100
    for (auto& x : readings) {
        if (!(std::cin >> x)) {
            std::cerr << "Ошибка ввода\n";
            return 1;
        }
        if (x < -100 || x > 100) {
            std::cerr << "Значение должно быть в диапазоне [-100, 100]\n";
            return 1;
        }
    }

    // Считываем поправку от -20 до 20
    if (!(std::cin >> delta)) {
        std::cerr << "Ошибка ввода\n";
        return 1;
    }
    if (delta < -20 || delta > 20) {
        std::cerr << "Delta должна быть в диапазоне [-20, 20]\n";
        return 1;
    }

    // 2. Прибавляем delta к каждому элементу через неконстантную ссылку
    for (auto& x : readings) {
        x += delta;
    }

    // 3. Выводим значения и считаем сумму через константную ссылку
    long long sum = 0;
    bool first = true;
    for (const auto& x : readings) {
        if (!first) {
            std::cout << ' ';
        }
        std::cout << x;
        first = false;
        sum += x;
    }
    std::cout << '\n';
    std::cout << sum << '\n';

    return 0;
}
