#include <iostream>

// Enum без изменений, как в задании
enum class Priority : int { Low = 2, Normal, High = 8, Urgent };

void printCode(Priority p) {
    // Явное преобразование к int для вывода числового кода
    std::cout << static_cast<int>(p);
}

int main() {
    int input;
    std::cin >> input;

    Priority p;
    bool valid = true;

    switch (input) {
        case 1:
            p = Priority::Low;
            break;
        case 2:
            p = Priority::Normal;
            break;
        case 3:
            p = Priority::High;
            break;
        case 4:
            p = Priority::Urgent;
            break;
        default:
            valid = false;
            break;
    }

    if (!valid) {
        std::cout << "Invalid\n";
    } else {
        printCode(p);
        std::cout << "\n";
    }

    return 0;
}
