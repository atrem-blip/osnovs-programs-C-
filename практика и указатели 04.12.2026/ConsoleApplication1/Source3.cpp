#include <iostream>

int main() {
    int a, b, delta;

    if (!(std::cin >> a >> b >> delta)) {
        return 1;
    }

    const int limit = 100;

    const int* reader = &a;          // чтение, адрес можно мен€ть
    int* const fixed = &a;           // запись, адрес фиксирован
    const int* const locked = &limit; // только чтение

    // ћен€ем a через fixed
    *fixed += delta;
    std::cout << *reader << " " << *locked << "\n";

    // ѕереназначаем reader на b
    reader = &b;
    std::cout << *reader << " " << *fixed << "\n";

    return 0;
}
