#include <iostream>
#include <string>
#include <map>

int main() {
    int n;
    std::cin >> n;

    // Словарь: ключ — название детали, значение — суммарное количество.
    std::map<std::string, int> stock;
    for (int i = 0; i < n; ++i) {
        std::string name;
        int qty;
        std::cin >> name >> qty;
        stock[name] += qty;  // повторные поступления складываются
    }

    // Запрос остатка одной детали.
    std::string query;
    std::cin >> query;
    auto it = stock.find(query);
    if (it != stock.end()) {
        std::cout << it->second << '\n';  // выводим и 0, если так вышло
    } else {
        std::cout << "NOT_FOUND" << '\n';  // запись не создаём
    }

    // Все записи по возрастанию ключей — таковой сам std::map.
    for (const auto& [name, qty] : stock) {
        std::cout << name << ' ' << qty << '\n';
    }
    return 0;
}
