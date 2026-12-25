#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    // Шаг 1: пустой вектор, заполняем в исходном порядке.
    std::vector<int> scores;
    for (int i = 0; i < n; ++i) {
        int s;
        std::cin >> s;
        scores.push_back(s);
    }

    // Шаг 2: считаем пары, где следующий результат строго больше.
    int improvements = 0;
    for (int i = 1; i < n; ++i) {
        if (scores[i] > scores[i - 1]) {
            ++improvements;
        }
    }

    // Шаг 3: вывод — счётчик, затем все разности через пробел или EMPTY.
    std::cout << improvements << '\n';

    if (n < 2) {
        std::cout << "EMPTY" << '\n';
    } else {
        for (int i = 1; i < n; ++i) {
            std::cout << scores[i] - scores[i - 1];
            if (i < n - 1) {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }
    return 0;
}
