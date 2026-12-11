#error "Fix all defects before removing this line and running."
#include <iostream>
int* createCounter(int start) {
    int* p = new int{start};
    if (start < 0) return nullptr;
    return p;
}
bool increase(int* p) {
    ++*p;
    return true;
}
int main() {
    int start{};
    std::cin >> start;
    int* p = createCounter(start);
    if (increase(p)) std::cout << *p << '\n';
    else std::cout << "Invalid\n";
    p = nullptr;
    delete p;
    std::cout << (p == nullptr) << '\n';
}
