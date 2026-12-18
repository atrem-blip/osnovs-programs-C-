#include <iostream>
#include <map>
#include <string>

int main() {
    int n;
    std::cin >> n;

    // Накапливаем количество предметов через доступ по ключу.
    // Если ключа ещё нет, оператор [] создаст пару со значением 0.
    std::map<std::string, int> inventory;
    for (int i = 0; i < n; ++i) {
        std::string item;
        std::cin >> item;
        ++inventory[item];
    }

    // Поиск: count() проверяет наличие ключа, словарь при этом не меняется
    std::string query;
    std::cin >> query;
    if (inventory.count(query) > 0) {
        std::cout << inventory[query] << "\n";
    } else {
        std::cout << 0 << "\n";
    }

    // map сам хранит ключи в алфавитном порядке, просто идём по парам
    for (const auto& [name, amount] : inventory) {
        std::cout << name << " " << amount << "\n";
    }

    return 0;
}
