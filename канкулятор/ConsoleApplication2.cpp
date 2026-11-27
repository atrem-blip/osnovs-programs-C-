#include <iostream>

// Привязываем элементы перечисления к символам операций
enum class Operation : char {
    Add = '+',
    Subtract = '-',
    Multiply = '*'
};

int main() {
    double a, b;
    char opInput;

    // Запрашиваем ввод
    std::cout << "Введите первое число: ";
    std::cin >> a;

    std::cout << "Введите операцию (+, -, *): ";
    std::cin >> opInput;

    std::cout << "Введите второе число: ";
    std::cin >> b;

    // Преобразуем введённый символ в тип перечисления
    Operation op = static_cast<Operation>(opInput);

    // Производим вычисления
    double result = 0.0;
    bool  opInput = false;

    switch (op) {
    case Operation::Add:
        result = a + b;
        break;
    case Operation::Subtract:
        result = a - b;
        break;
    case Operation::Multiply:
        result = a * b;
        break;
    default:
        opInput = true;
        break;
    }

    if (opInput) {
        std::cout << "Неизвестная операция: " << opInput << '\n';
    }
    else {
        std::cout << a << ' ' << opInput << ' ' << b << " = " << result << '\n';
    }

    return 0;
}
