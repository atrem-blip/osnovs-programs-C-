#error "Fix all errors before removing this line"
#include <iostream>

int main() {
    int a{}, b{};
    std::cin >> a >> b;
    int* p = new int{a};
    
    int* q = p;
    
    p = new int{b};
    delete q;
    std::cout << *q << ' ' << *p << '\n';
    q = nullptr;
    p = nullptr;
    std::cout << (p == nullptr) << ' ' << (q == nullptr) << '\n';
}
