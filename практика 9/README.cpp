#include <iostream>

// --- Перегрузки printValue (латинские подписи) ---
void printValue(int v) {
    std::cout << "Count: " << v << '\n';
}

void printValue(double v) {
    std::cout << "Reading: " << v << '\n';
}

void printValue(bool v) {
    std::cout << "Running: " << std::boolalpha << v << '\n';
}

// --- Русскоязычные версии для вывода переменных ---
void printRu(int v) {
    std::cout << "Количество: " << v << '\n';
}

void printRu(double v) {
    std::cout << "Показание: " << v << '\n';
}

void printRu(bool v) {
    std::cout << "Состояние (0/1): " << v << '\n';
}

int main() {
    int i = 4;
    double d = 23.5;
    bool b = true;

    // Переменные: сначала по-русски...
    printRu(i);
    printRu(d);
    printRu(b);

    // ...затем те же значения через перегрузки
    printValue(i);
    printValue(d);
    printValue(b);

    // Литералы: перегрузки выбираются по типу литерала
    printValue(1);      // int    -> printValue(int)
    printValue(1.0);    // double -> printValue(double)
    printValue(true);   // bool   -> printValue(bool)

    return 0;
}
