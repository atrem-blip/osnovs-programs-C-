#error "Fix all defects before removing this line and running."
#include <iostream>
int main() {
    int delta{};
    std::cin >> delta;
    int* p = new int;
    
    *p += delta;
    std::cout << *p << '\n';
    p = nullptr;
    
    delete p;
    std::cout << (p == nullptr) << '\n';
}
