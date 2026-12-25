#include <iostream>
#include <string>
#include <map>

int main() {
    int n;
    std::cin >> n;

    // Ключ — день, значение — занятие; один ключ может повторяться.
    std::multimap<std::string, std::string> schedule;
    for (int i = 0; i < n; ++i) {
        std::string day, lesson;
        std::cin >> day >> lesson;
        schedule.insert({day, lesson});  // сохраняет все повторения
    }

    // День для поиска и количество записей с этим ключом.
    std::string query;
    std::cin >> query;
    std::cout << schedule.count(query) << '\n';

    // Перебор словаря: печатаем значения с ключом query в порядке
    // добавления, повторные названия — тоже.
    for (const auto& [day, lesson] : schedule) {
        if (day == query) {
            std::cout << lesson << '\n';
        }
    }
    return 0;
}
