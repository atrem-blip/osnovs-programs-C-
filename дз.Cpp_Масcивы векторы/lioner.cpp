#include <iostream>
#include <vector>

int main() {
    std::vector<int> v{2, 4, 6};
    v.push_back(8);                 // сначала все вставки

    int total = 0;
    for (auto it = v.begin(); it != v.end(); ++it)   // итератор — после вставки
        total += *it;                                // граница строго до end()

    std::cout << total << '\n';     // 20
}


// Ошибка 1: недействительный итератор после push_back
// auto it = v.begin();   // итератор получен ДО вставки
// v.push_back(8);        // возможен реаллокация памяти
// Ошибка 2: неверная граница цикла it <= v.end()
// for (; it <= v.end(); ++it)
// total += *it;

