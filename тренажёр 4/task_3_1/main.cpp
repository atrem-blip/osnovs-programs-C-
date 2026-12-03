#include <iostream>

enum class Filter : int {
    None  = 0,
    Soft  = 2,
    Sharp = 5
};

bool isKnown(int code) {
    return code == static_cast<int>(Filter::None)  ||
           code == static_cast<int>(Filter::Soft)  ||
           code == static_cast<int>(Filter::Sharp);
}

void printFilter(Filter f) {
    switch (f) {
        case Filter::None:
            std::cout << "Original\n";
            break;
        case Filter::Soft:
            std::cout << "Soft\n";
            break;
        case Filter::Sharp:
            std::cout << "Sharp\n";
            break;
        default:
            std::cout << "Unknown filter\n";
            break;
    }
}

int main() {
    int code;
    if (!(std::cin >> code)) {
        std::cout << "Input error\n";
        return 0;
    }

    if (!isKnown(code)) {
        std::cout << "Unknown filter\n";
        return 0;
    }

    printFilter(static_cast<Filter>(code));

    return 0;
}
