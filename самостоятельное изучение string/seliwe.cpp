#include <iostream>
#include <string>
#include <string_view>

int main() {
    std::string owner;
    std::getline(std::cin, owner);

    std::string_view part = owner;

    // Проверка корректности: длина не менее 4, префикс "[[", суффикс "]]"
    if (owner.size() < 4 || !owner.starts_with("[[") || !owner.ends_with("]]")) {
        std::cout << "INVALID\n";
        return 0;
    }

    // Сдвигаем границы просмотра, не трогая саму строку owner
    part.remove_prefix(2); // убираем "[["
    part.remove_suffix(2); // убираем "]]"

    // Три строки вывода: длина просмотра, содержимое просмотра, исходная строка
    std::cout << part.size() << "\n";
    std::cout << part << "\n";
    std::cout << owner << "\n";

    return 0;
}