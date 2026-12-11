#error "Fix all defects before removing this line and running."
#include <iostream>
int* createNumber(int value) {
    int local = value;
    return &local;
}
int main() {
    int value{};
    std::cin >> value;
    int* p = createNumber(value);
    delete p;
    std::cout << *p << '\n';
    std::cout << (p == nullptr) << '\n';
}
