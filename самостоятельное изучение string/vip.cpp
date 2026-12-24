#include <iostream>
#include <string>
int main() {
    std::string a, b;
    std::cin >> a >> b;
    if (a == b) std::cout << "SAME\n";
    else if (a < b) std::cout << "FIRST\n";
    else std::cout << "SECOND\n";
    a += "x";
    std::cout << (a == b) << '\n';
}
