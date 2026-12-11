#error "Fix all defects before removing this line and running."
#include <iostream>
int main() {
    int saved = 0;
    int* p = nullptr;
    {
        int local{};
        std::cin >> local;
        p = &local;
    }
    saved = *p;
    p = nullptr;
    std::cout << saved << ' ' << (p == nullptr) << '\n';
}
