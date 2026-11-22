#include <iostream>
#include <string>
#include <string_view>

[[nodiscard]] std::string category(int age) {
    if (age < 18) {
        return "child";
    }
    if (age < 65) {
        return "adult";
    }
    return "senior";
}

// --- тесты: запускаются отдельно, при ошибке падают с сообщением ---
void test_category() {
    struct Case { int age; std::string expected; };

    const Case cases[] = {
        {0,  "child"},
        {5,  "child"},
        {17, "child"},
        {18, "adult"},
        {40, "adult"},
        {64, "adult"},
        {65, "senior"},
        {80, "senior"},
    };

    for (const Case& c : cases) {
        if (category(c.age) != c.expected) {
            std::cerr << "FAIL: category(" << c.age
                      << ") = " << category(c.age)
                      << ", ожидалось " << c.expected << '\n';
            std::exit(1);
        }
    }
    std::cout << "Все тесты пройдены\n";
}

int main() {
    test_category();
}
