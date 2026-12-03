#include <iostream>
int bonus = 0;

int applyDiscount(int price) {
    if (bonus >= 100) {
        bonus -= 100;
        return price - price / 10;
    }
    return price;
}

int main() {
    int first{}, second{};
    std::cin >> bonus >> first >> second;
    std::cout << applyDiscount(first) << '\n';
    std::cout << applyDiscount(second) << '\n';
    std::cout << bonus << '\n';
}
