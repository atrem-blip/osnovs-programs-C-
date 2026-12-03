#include <iostream>
int main() {
    int mode{}, minutes{};
    std::cin >> mode >> minutes;

    if (minutes < 0 || minutes > 60) {
        std::cout << "Invalid\n";
    } else if (mode == 1) {
        std::cout << minutes * 5 << '\n';
    } else if (mode == 2) {
        std::cout << minutes * 8 << '\n';
    } else {
        std::cout << "Invalid\n";
    }
}
