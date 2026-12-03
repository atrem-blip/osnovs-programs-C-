#include <iostream>
#include <iomanip>

void show(int value) {
    std::cout << "Count: " << value << "\n";
}

void show(double value) {
    std::cout << "Reading: " << std::fixed << std::setprecision(2) << value << "\n";
}

void show(bool value) {
    std::cout << "Ready: " << std::boolalpha << value << "\n";
}

int main() {
    int code;
    std::cin >> code;

    if (code == 1) {
        int value;
        std::cin >> value;
        show(value);
    } else if (code == 2) {
        double value;
        std::cin >> value;
        show(value);
    } else if (code == 3) {
        int raw;
        std::cin >> raw;
        show(raw != 0);
    }

    return 0;
}
