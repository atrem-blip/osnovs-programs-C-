#include <iostream>
#include <map>
#include <string>

int main() {
    std::multimap<std::string, std::string> stash;
    stash.insert({"mage", "potion"});
    stash.insert({"archer", "arrow"});
    stash.insert({"mage", "staff"});

    std::string player;
    std::cin >> player;

    int count = 0;
    // Перебираем весь словарь и сравниваем ключ с именем игрока
    for (const auto& [owner, item] : stash) {
        if (owner == player) {
            ++count;
            std::cout << item << "\n";
        }
    }
    std::cout << count << "\n";

    return 0;
}

