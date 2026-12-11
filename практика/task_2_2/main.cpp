#error "Fix all defects before removing this line and running."
#include <iostream>
int main() {
    int a{}, b{};
    std::cin >> a >> b;
    int* p = new int{a};
    std::cout << *p << ' ';
    std::cout << (p == nullptr) << '\n';
    p = new int{b};
    std::cout << *p << ' ';
    delete p;
    std::cout << (p == nullptr) << '\n';
}
