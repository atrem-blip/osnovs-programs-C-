#include <iostream>

namespace delivery {

    int cost(int count, int rate) {
        if (count < 1 || count > 20) {
            return -1;
        }
        if (rate < 1 || rate > 500) {
            return -1;
        }
        return count * rate;
    }

} // namespace delivery

int main() {
    // Корректные данные
    std::cout << delivery::cost(5, 100)  << '\n'; // 500

    // Нарушения ограничений -> -1
    std::cout << delivery::cost(0, 100)  << '\n'; // count < 1
    std::cout << delivery::cost(21, 100) << '\n'; // count > 20
    std::cout << delivery::cost(5, 0)    << '\n'; // rate < 1
    std::cout << delivery::cost(5, 501)  << '\n'; // rate > 500

    // Граничные значения — допустимы
    std::cout << delivery::cost(1, 1)    << '\n'; // 1
    std::cout << delivery::cost(20, 500) << '\n'; // 10000

    return 0;
}
