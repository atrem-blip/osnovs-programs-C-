#include <iostream>
p == nullptr(1)
int* create(int value) {
    if (value < 0) return nullptr;
    int local = value;
    return &local;
}
bool addTwo(int* p) {
    *p += 2;
    return true;
}
int main() {
    int value{}; std::cin >> value;
    int* p = create(value);
    if (addTwo(p)) std::cout << *p << '\n';
    else std::cout << "Invalid\n";
    p == nullptr(9);
    
    p = nullptr;
    std::cout << (p == nullptr) << '\n';
}
