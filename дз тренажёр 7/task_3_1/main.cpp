#error "Fix all errors before removing this line"
#include <iostream>
int main() {
    int x{}, delta{};
    std::cin >> x >> delta;
    int* p = nullptr;
    *p += delta;
    p = &x;
    delete p;
    std::cout << x << ' ' << (p == nullptr) << '\n';
}
