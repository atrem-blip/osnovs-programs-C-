#include <iostream>
int main() {
    int hours{};
    std::cin >> hours;

    if (hours < 1 || hours > 24) {
        std::cout << "Invalid\n";
    } else {
        int fee{};
        if (hours <= 2) {
            fee = hours * 100;
        } else {
            fee = 200 + (hours - 2) * 70;
        }
        std::cout << fee << '\n';
    }
}
