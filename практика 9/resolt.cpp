#include <iostream>

namespace delivery {

    // Двухаргументная версия — определена выше, чтобы её видела перегрузка
    int cost(int count, int rate) {
        if (count < 1 || count > 20) {
            return -1;
        }
        if (rate < 1 || rate > 500) {
            return -1;
        }
        return count * rate;
    }

    // Перегрузка: только количество, тариф по умолчанию 50 рублей
    int cost(int count) {
        return cost(count, 50);
    }

} // namespace delivery

int main() {
    std::cout << delivery::cost(5)      << '\n'; // 250  (5 * 50)
    std::cout << delivery::cost(1)      << '\n'; // 50
    std::cout << delivery::cost(20)     << '\n'; // 1000

    std::cout << delivery::cost(0)      << '\n'; // -1  (count < 1)
    std::cout << delivery::cost(21)     << '\n'; // -1  (count > 20)

    std::cout << delivery::cost(5, 100) << '\n'; // 500 (двухаргументная версия)
    std::cout << delivery::cost(5, 501) << '\n'; // -1

    return 0;
}
