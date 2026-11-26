#include <iostream>

int value = 100;

int main() {
    int value = 20;
    {
        int value = 5;
        std::cout << value << std::endl;
    }
    return 0;
}