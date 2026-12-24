#include <iostream>
#include <string>

int main() {
    std::string record;
    std::getline(std::cin, record);

    // Первое и последнее вхождения разделителя
    size_t first = record.find('|');
    size_t last = record.rfind('|');

    // Проверка: разделителя нет или он всего один (позиции совпадают)
    if (first == std::string::npos || last == std::string::npos || first == last) {
        std::cout << "INVALID\n";
        return 0;
    }

    // Извлечение полей: substr(начало, длина)
    std::string from = record.substr(0, first);          // всё до первого |
    std::string text = record.substr(first + 1, last - first - 1); // между первым и последним |
    std::string code = record.substr(last + 1);          // всё после последнего |

    std::cout << "FROM=" << from << "\n";
    std::cout << "TEXT=" << text << "\n";
    std::cout << "CODE=" << code << "\n";

    return 0;
}
