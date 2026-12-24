#include <iostream>
#include <string>
#include <limits>

int main() {
    int n;
    std::string name;

    // Считываем номер
    if (!(std::cin >> n)) {
        return 0;
    }

    // Удаляем остаток первой строки (включая '\n') перед getline
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    // Считываем всю вторую строку, сохраняя начальные и конечные пробелы
    std::getline(std::cin, name);

    if (name.empty()) {
        std::cout << "EMPTY\n";
    } else {
        // Первая строка: n:имя (без лишних пробелов)
        std::cout << n << ":" << name << "\n";

        // Вторая строка: длина строки (с учётом всех пробелов)
        std::cout << name.size() << "\n";

        // Третья строка: первый и последний символ через |
        char first = name.front();
        char last = name.back();
        std::cout << first << "|" << last << "\n";
    }

    return 0;
}
