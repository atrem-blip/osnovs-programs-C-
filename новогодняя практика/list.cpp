#include <iostream>

int bells(int n) { return n + 4; }
int bells(int n, int k) { return n * k + 1; }

int main() {
    int n;
    std::cin >> n;

    int total = bells(n);          // внешняя total: перегрузка с одним аргументом
    {
        int total = bells(n, 3);   // внутренняя total: своя область видимости
        std::cout << total << ' ';
    }
    std::cout << total << ' ' << n << '\n';
}
