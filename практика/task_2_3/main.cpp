#error "Fix all defects before removing this line and running."
#include <iostream>

int main() {
    int n{}, delta{};
    std::cin >> n >> delta;
    int* first = new int{n};
    int* second = first;
    delete first;
    
    first = nullptr;
    *second += delta;
    std::cout << *second << '\n';
    delete second;
    std::cout << (first == nullptr) << ' '<< (second == nullptr) << '\n';
}
