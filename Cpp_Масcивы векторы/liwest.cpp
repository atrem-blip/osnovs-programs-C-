#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    std::vector<int> v;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        v.push_back(x);              // добавление элементов
    }

    int count = 0, sum = 0;
    for (auto it = v.begin(); it != v.end(); ++it) {   // обход через итераторы
        if (*it % 2 == 0) {          // чётное, включая 0
            ++count;
            sum += *it;
        }
    }

    std::cout << count << ' ' << sum << '\n';          // при пустом векторе — 0 0
    return 0;
}
