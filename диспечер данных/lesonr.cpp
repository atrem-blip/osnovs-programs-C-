#include <iostream>

using Operation = int (*)(int);          // псевдоним типа указателя на функцию

int increase(int x) { return x + 5; }    // режим 1
int negate(int x)   { return -x; }       // режим 2
int absolute(int x) { return x < 0 ? -x : x; }  // режим 3

// Массив из трёх указателей; номер режима проверяется ДО обращения к массиву.
Operation selectOperation(int mode) {
    Operation ops[3] = { increase, negate, absolute };

    if (mode < 1 || mode > 3) {
        return nullptr;
    }
    return ops[mode - 1];
}

// Адрес начала массива, число элементов, callback. Обход указателем,
// результат пишется по тому же адресу (на месте).
void transform(int* data, int n, Operation op) {
    for (int* p = data; p != data + n; ++p) {
        *p = op(*p);
    }
}

int main() {
    int data[] = { -3, 7, -1, 0, 4 };
    const int n = 5;

    // Режимы 1..3 + неверный режим 4 — проверка nullptr в main.
    for (int mode = 1; mode <= 4; ++mode) {
        Operation op = selectOperation(mode);

        if (op == nullptr) {                       // проверка указателя на функцию ПЕРЕД вызовом
            std::cout << "mode " << mode << ": неверный режим, пропускаем\n";
            continue;
        }

        int work[5];
        for (int i = 0; i < n; ++i) work[i] = data[i];

        transform(work, n, op);

        std::cout << "mode " << mode << ": ";
        for (int i = 0; i < n; ++i) {
            if (i) std::cout << ' ';
            std::cout << work[i];
        }
        std::cout << '\n';
    }

    // Повторное преобразование действует на ТЕКУЩИЕ значения.
    int work2[5];
    for (int i = 0; i < n; ++i) work2[i] = data[i];
    transform(work2, n, selectOperation(2));        // negate
    transform(work2, n, selectOperation(1));        // increase — применяется к уже изменённым
    std::cout << "negate затем increase: ";
    for (int i = 0; i < n; ++i) {
        if (i) std::cout << ' ';
        std::cout << work2[i];
    }
    std::cout << '\n';

    return 0;
}