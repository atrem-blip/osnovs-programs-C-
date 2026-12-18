#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores;
    int x;
    while (std::cin >> x && x != -1) {
        scores.push_back(x);
    }

    // Пустой ввод -> EMPTY
    if (scores.empty()) {
        std::cout << "EMPTY\n";
        return 0;
    }

    // Среднее считаем в вещественном типе
    long long sum = 0;
    for (int s : scores) {
        sum += s;
    }
    double average = static_cast<double>(sum) / scores.size();

    // Оставляем очки >= среднего, сохраняя исходный порядок
    std::vector<int> kept;
    for (int s : scores) {
        if (s >= average) {
            kept.push_back(s);
        }
    }

    for (size_t i = 0; i < kept.size(); ++i) {
        if (i > 0) std::cout << " ";
        std::cout << kept[i];
    }
    std::cout << "\n";

    // Дополнительно: сортировка по убыванию вложенными циклами (сортировка пузырьком)
    for (size_t i = 0; i + 1 < kept.size(); ++i) {
        for (size_t j = 0; j + 1 < kept.size() - i; ++j) {
            if (kept[j] < kept[j + 1]) {
                std::swap(kept[j], kept[j + 1]);
            }
        }
    }

    for (size_t i = 0; i < kept.size(); ++i) {
        if (i > 0) std::cout << " ";
        std::cout << kept[i];
    }
    std::cout << "\n";

    // Три первых значения (или все, если их меньше трёх)
    size_t top = kept.size() < 3 ? kept.size() : 3;
    for (size_t i = 0; i < top; ++i) {
        if (i > 0) std::cout << " ";
        std::cout << kept[i];
    }
    std::cout << "\n";

    return 0;
}
