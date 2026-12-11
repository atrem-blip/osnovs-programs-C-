#error "Fix all defects before removing this line and running."
#include <iostream>

int main() {
    int a{}, b{}, mode{}, delta{};
    std::cin >> a >> b >> mode >> delta;
    
    int* p = nullptr;
    if (mode == 1) p = &a;
    if (mode == 2) p = &b;
    *p += delta;
    delete p;
    p = nullptr;
    std::cout << a << ' ' << b << ' ' << (p == nullptr) << '\n';
}
return 0;
}
