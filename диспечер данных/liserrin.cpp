#include <iostream>
#include <limits>

// Тип указателя на предикат: функция, принимающая int и возвращающая bool
using Predicate = bool (*)(int);

// ---------- Предикаты ----------

// Чётное число (включая 0)
bool isEven(int x) {
    return x % 2 == 0;
}

// Строго больше 0
bool isPositive(int x) {
    return x > 0;
}

// Строго меньше 0
bool isNegative(int x) {
    return x < 0;
}

// ---------- Выбор предиката по режиму ----------

Predicate selectPredicate(int mode) {
    switch (mode) {
        case 1: return isEven;
        case 2: return isPositive;
        case 3: return isNegative;
        default: return nullptr;   // неизвестный режим
    }
}

// ---------- Подсчёт элементов, для которых предикат истинен ----------

int count(const int* data, int n, Predicate pred) {
    int counter = 0;
    for (int i = 0; i < n; ++i) {
        if (pred(data[i])) {   // вызываем предикат для каждого показания
            ++counter;
        }
    }
    return counter;
}

// ---------- Статистика через ссылки ----------

void statistics(const int* data, int n, int& sum, int& minimum, int& maximum) {
    sum = 0;
    minimum = data[0];   // начинаем с первого элемента
    maximum = data[0];

    for (int i = 0; i < n; ++i) {
        sum += data[i];
        if (data[i] < minimum) minimum = data[i];
        if (data[i] > maximum) maximum = data[i];
    }
}

// ---------- Демонстрация ----------

int main() {
    const int data[] = { -7, 0, 5, -2, 8, 13, 0, -1, 4 };
    const int n = static_cast<int>(sizeof(data) / sizeof(data[0]));

    int sum = 0, minimum = 0, maximum = 0;
    statistics(data, n, sum, minimum, maximum);

    std::cout << "Массив: ";
    for (int i = 0; i < n; ++i) std::cout << data[i] << ' ';
    std::cout << "\n\n";

    std::cout << "Статистика:\n";
    std::cout << "  Сумма   = " << sum     << '\n';
    std::cout << "  Минимум = " << minimum << '\n';
    std::cout << "  Максимум= " << maximum << "\n\n";

    std::cout << "Введите режим (1 - чётные, 2 - положительные, 3 - отрицательные): ";
    int mode;
    std::cin >> mode;

    Predicate pred = selectPredicate(mode);

    // Проверяем pred перед вызовом count
    if (pred == nullptr) {
        std::cout << "Ошибка: неизвестный режим, предикат не выбран.\n";
        return 1;
    }

    int result = count(data, n, pred);
    std::cout << "Количество элементов: " << result << '\n';

    return 0;
}
