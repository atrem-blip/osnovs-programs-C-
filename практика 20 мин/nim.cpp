#include <iostream>

// Проверка допустимого размера: от 1 до 100 включительно
bool isValidSize(int size) {
    return size >= 1 && size <= 100;
}

// Площадь квадрата
int area(int side) {
    if (!isValidSize(side)) {
        return -1;
    }
    return side * side;
}

// Площадь прямоугольника (перегрузка с двумя параметрами)
int area(int width, int height) {
    if (!isValidSize(width) || !isValidSize(height)) {
        return -1;
    }
    return width * height;
}

int main() {
    int side, width, height;
    std::cin >> side;
    std::cin >> width >> height;

    std::cout << area(side) << std::endl;
    std::cout << area(width, height) << std::endl;

    return 0;
}
