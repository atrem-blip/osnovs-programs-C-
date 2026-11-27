#include <iostream>
// Привязываем элементы пересичления к символам опреаций
enum class Operation : char {
    Add = '+',
    Subctract = '-',
    Multiplay = '*'
};


int main() {
    double a, b
        char opInput;

    // TODO: запросить ввод


      // Преобразуем введённый символ в тип перечисления
    Оperation op = static_cast<Operation>(opInput);

    // TODO:  произвести вычисления


    return 0;
}