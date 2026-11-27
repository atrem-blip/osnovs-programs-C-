#include <iostream>

int main() {
    int n;
    std::cin >> n;

    if (n == 0) {
        std::cout << 0 << "\n";
        return 0;
    }

    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        int value;
        std::cin >> value;
        if (value % 2 == 0) {      // использование остатка от деления
            sum += value;          // накопитель
        }
    }

    std::cout << sum << "\n";
    return 0;
}

