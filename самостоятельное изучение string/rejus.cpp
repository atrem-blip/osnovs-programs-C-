#include <iostream>
#include <string>

int main() {
    std::string message, needle, replacement;
    std::getline(std::cin, message);
    std::getline(std::cin, needle);
    std::getline(std::cin, replacement);

    int count = 0;
    size_t pos = 0;

    if (!needle.empty()) { // защита от бесконечного цикла на пустой шаблон
        while (true) {
            size_t found = message.find(needle, pos);
            if (found == std::string::npos) break;

            message.replace(found, needle.size(), replacement);

            // Сдвигаем позицию поиска на длину замены,
            // чтобы новые вставки не искались повторно
            pos = found + replacement.size();
            ++count;
        }
    }

    std::cout << count << "\n";
    std::cout << message << "\n";

    return 0;
}
