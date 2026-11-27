#include <iostream>

// Функция проверки допустимости уровня: true, если level от 1 до 10 включительно
bool isValidLevel(int level) {
    return level >= 1 && level <= 10;
}

// Функция расчёта награды: level * 50 при корректном уровне, иначе -1
int reward(int level) {
    if (!isValidLevel(level)) {
        return -1;
    }
    return level * 50;
}

int main() {
    int level;
    std::cin >> level;

    int result = reward(level);
    std::cout << result << std::endl;

    return 0;
}