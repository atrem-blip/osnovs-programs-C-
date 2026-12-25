#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    std::vector<int> v(n);
    for (int& x : v) std::cin >> x;

    for (auto it = v.begin(); it != v.end(); /* ++it не здесь */) {
        if (*it < 0)
            it = v.erase(it);   // erase возвращает итератор на следующий элемент
        else
            ++it;               // элемент сохранён — двигаемся вручную
    }

    if (v.empty()) {
        std::cout << "EMPTY\n";
    } else {
        for (auto it = v.begin(); it != v.end(); ++it) {
            if (it != v.begin()) std::cout << ' ';
            std::cout << *it;
        }
        std::cout << '\n';
    }
}
