#include <iostream>

namespace counter {
    int next() {
        static int value = 0;  // локальная static-переменная, инициализируется один раз
        ++value;               // увеличиваем на 1
        return value;          // возвращаем результат
    }
}

int main() {
    int n;
    if (!(std::cin >> n) || n < 1 || n > 10) {
        return 1;  // некорректный ввод или выход за диапазон
    }

    for (int i = 0; i < n; ++i) {
        std::cout << counter::next();
        if (i != n - 1) {
            std::cout << " ";
        }
    }
    std::cout << "\n";

    return 0;
}

