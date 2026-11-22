#include <string>

std::string trim(const std::string& str) {
    size_t start = 0;
    size_t end = str.size();

    // Ищем первый символ не пробел слева
    while (start < end && str[start] == ' ') {
        ++start;
    }

    // Ищем первый символ не пробел справа
    while (end > start && str[end - 1] == ' ') {
        --end;
    }

    return str.substr(start, end - start);
}

---