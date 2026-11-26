#include <iostream>

int value = 100;

int main() {
    int value = 20;
    {
        int value = 5;
        std::cout << value << std::endl;   // 5
    }
    std::cout << value << std::endl;       // 20
    std::cout << ::value << std::endl;     // 100
    return 0;
}