#include <iostream>

// Прибавляет delta к значению через ссылку — меняется сама переменная, а не копия
void correct(int& value, int delta) {
    value += delta;
}

// Считает температуры строго ниже 0 через указатель на первый элемент массива
int countCold(const int* p, int n) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (p[i] < 0) {   // const гарантирует: массив не изменяется
            ++count;
        }
    }
    return count;
}

int main() {
    int a[6], j, d;
    for (int& x : a) std::cin >> x;
    std::cin >> j >> d;

    correct(a[j], d);     // a[j] передаётся по ссылке — правка происходит на месте

    for (int i = 0; i < 6; ++i) {
        std::cout << a[i] << (i < 5 ? ' ' : '\n');
    }

    std::cout << countCold(a, 6) << '\n';
    return 0;
}
