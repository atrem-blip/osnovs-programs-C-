#include <iostream>

namespace study {
    int next() {
        static int count{0};
        ++count;
        return count;
    }
}

namespace game {
    int next() {
        static int count{100};
        count += 10;
        return count;
    }
}

int main() {
    int n;
    std::cin >> n;

    for (int i = 0; i < n; ++i) {
        int code;
        std::cin >> code;

        if (code == 1) {
            std::cout << "Study: " << study::next() << "\n";
        } else if (code == 2) {
            std::cout << "Game: " << game::next() << "\n";
        }
    }

    return 0;
}
