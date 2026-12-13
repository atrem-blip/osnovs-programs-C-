#include <iostream>

int main() {
    int a{}, b{}, mode{};
    std::cin >> a >> b >> mode;
    int* p = nullptr;
    
    // TODO 1: select a living object.
    if (mode == 1) {
    p = &a;
    } else if (mode == 2) {
    p = &b;
    }
    
    // TODO 2: change its value if selected.
    if (p != nullptr) {
    (*p) += 1;
    }
    // TODO 3: disconnect p.
    p = nullptr;
    
    std::cout << a << ' ' << b << ' ' << (p == nullptr) << '\n';
}
