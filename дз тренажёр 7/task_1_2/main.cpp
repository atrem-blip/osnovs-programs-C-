#include <iostream>
bool adjust(int* p, int delta) {
    // TODO: check p and change the object.
     if (p == nullptr)
    return false;
}
int main() {
    int x{}, delta{}, connected{};
    std::cin >> x >> delta >> connected;
    int* p = connected == 1 ? &x : nullptr;
    
    bool ok = adjust(p, delta);
    
    p = nullptr;
    std::cout << ok << ' ' << x << ' ' << (p == nullptr) << '\n';
}
