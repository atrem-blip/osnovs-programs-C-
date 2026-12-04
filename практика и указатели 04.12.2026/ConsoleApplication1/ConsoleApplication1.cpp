#include <iostream>

int main() {
    int light, delta;

    // Считываем яркость и поправку
    if (!(std::cin >> light >> delta)) {
        return 1;
    }

    // Создаём ссылки: изменяемую для настройки и константную для отображения
    int& control = light;
    const int& display = light;

    // Первый вывод — до изменения
    std::cout << light << " " << display << "\n";

    // Меняем яркость через ссылку control
    control += delta;

    // Второй вывод — после изменения
    std::cout << light << " " << display << "\n";

    return 0;
}


