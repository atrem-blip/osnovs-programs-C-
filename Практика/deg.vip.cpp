#include <iostream>

int main() {
    int energy = 0;
    int delta = 0;

    // 1. Считываем energy и delta
    if (!(std::cin >> energy >> delta)) {
        std::cerr << "Ошибка ввода\n";
        return 1;
    }

    // Проверка диапазона (по условию от -100 до 100)
    if (energy < -100 || energy > 100 || delta < -100 || delta > 100) {
        std::cerr << "Значения должны быть в диапазоне [-100, 100]\n";
        return 1;
    }

    // 2. Создаём ссылки
    int& service = energy;          // обычная ссылка — через неё можно менять energy
    const int& display = energy;    // константная ссылка — только для чтения

    // 3. Меняем заряд через service
    service += delta;

    // Выводим текущее значение energy и display (они равны)
    std::cout << energy << " " << display << "\n";

    return 0;
}
