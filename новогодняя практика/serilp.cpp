#include <iostream>
using Filter = int(*)(int);

int boost(int x) {
    return x + 5;               // режим 1: увеличить на 5
}

int half(int x) {
    return x / 2;               // режим 2: уменьшить вдвое (целочисленно)
}

int cap(int x) {
    return x > 30 ? 30 : x;     // режим 3: ограничить сверху числом 30
}

Filter choose(int mode) {
    // Массив указателей на функции: индекс 0 не используется — режимы нумеруются с 1
    static Filter actions[] = { nullptr, boost, half, cap };
    return actions[mode];       // выбранный режим 1–3 всегда валиден по условию
}

int countStrong(int n, Filter f) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        if (f(x) >= 20) {       // вызов callback для каждого значения
            ++count;
        }
    }
    return count;
}

int main() {
    int m, n;
    std::cin >> m >> n;

    Filter f = choose(m);       // выбор функции по режиму
    std::cout << countStrong(n, f) << '\n';
    return 0;
}
