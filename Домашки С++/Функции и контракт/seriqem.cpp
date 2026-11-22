#include <iostream>
#include <stdexcept>
#include <string>
#include <string_view>
 
[[nodiscard]] std::string trim(std::string s) {
    int left = 0;
    while (left < s.size() && s[left] == ' ') {
        ++left;
    }
    int right = s.size();
    while (right > left && s[right - 1] == ' ') {
        --right;
    }
    return s.substr(left, right - left);
}

[[nodiscard]] std::string category(int age) {
    if (age < 18) {
        return "child";
    }
    if (age < 65) {
        return "adult";
    }
    return "senior";
}

[[nodiscard]] int get_age(std::string_view line) {
    size_t pos = line.find(',');
    if (pos == std::string_view::npos) {
        throw std::invalid_argument("нет запятой в строке");
    }
    std::string age_str = trim(std::string(line.substr(pos + 1)));
    try {
        return std::stoi(age_str);
    } catch (const std::exception&) {
        throw std::invalid_argument("возраст не число: " + age_str);
    }
}

void process_user(const std::string& line) {
    int age = get_age(line);
    std::cout << category(age) << '\n';
}

int main() {
    // проверка trim
    if (trim("  hello  ") == "hello") {
        std::cout << "trim: OK\n";
    } else {
        std::cout << "trim: FAIL\n";
    }

    // проверка category
    if (category(10) == "child" && category(30) == "adult" && category(70) == "senior") {
        std::cout << "category: OK\n";
    } else {
        std::cout << "category: FAIL\n";
    }

    // проверка get_age
    if (get_age("Alice, 25") == 25) {
        std::cout << "get_age: OK\n";
    } else {
        std::cout << "get_age: FAIL\n";
    }

    // process_user — не трогаем, просто вызываем как обычно
    process_user("Alice, 25");
}
