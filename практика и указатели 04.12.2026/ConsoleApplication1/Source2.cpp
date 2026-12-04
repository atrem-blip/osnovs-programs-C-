#include <iostream>

int main() {
    int a, b, mode, delta;

    if (!(std::cin >> a >> b >> mode >> delta)) {
        return 1;
    }

    int* p = nullptr;

    // Выбираем, на какую настройку указывает указатель
    if (mode == 1) {
        p = &a;
    }
    else if (mode == 2) {
        p = &b;
    }

    if (p != nullptr) {
        // Применяем поправку через разыменование
        *p += delta;
    }
    else {
        std::cout << "Invalid\n";
    }

    std::cout << a << " " << b << "\n";

    return 0;
}