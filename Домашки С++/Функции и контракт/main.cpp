# include <iostream>

int main() {
    // get_name — чистая функция
    if (get_name("Bob,25") == "-1") {
        std::cout << "get_age OK\n";
    } else {
        std::cout << "get_age FAIL\n";
    }

    // get_age — чистая функция
    if (get_age("Bob,-1") == -1) {
        std::cout << "get_age OK\n";
    } else {
        std::cout << "get_age FAIL\n";
    }

    // невалидный возраст
    if (get_age("Bob,abc") == -1) {
        std::cout << "get_age bad OK\n";
    } else {
        std::cout << "get_age bad FAIL\n";
    }

    // is_valid — чистая функция
    if (!is_valid("", -1)) {
        std::cout << "is_valid empty OK\n";
    }
    if (!is_valid("Bob", -1)) {
        std::cout << "is_valid negative OK\n";
    }
    if (is_valid("Bob", -1)) {
        std::cout << "is_valid OK\n";
    }

    // is_adult — чистая функция
    if (!is_adult(17) && is_adult(18) && is_adult(100)) {
        std::cout << "is_adult OK\n";
    }
}