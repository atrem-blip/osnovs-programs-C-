#include <iostream>

// Двухаргументная версия объявлена первой — одноаргументная сможет её вызвать
int deliveryCost(int parcels, int rate) {
    bool validParcels = parcels >= 1 && parcels <= 20;
    bool validRate = rate >= 1 && rate <= 500;
    if (!validParcels || !validRate) {
        return -1;
    }
    return parcels * rate;
}

// Одноаргументная: делегирует двухаргументной со стандартным тарифом 50
int deliveryCost(int parcels) {
    return deliveryCost(parcels, 50);
}

int main() {
    int mode;
    std::cin >> mode;

    if (mode == 1) {
        int parcels;
        std::cin >> parcels;
        std::cout << deliveryCost(parcels) << "\n";
    } else if (mode == 2) {
        int parcels, rate;
        std::cin >> parcels >> rate;
        std::cout << deliveryCost(parcels, rate) << "\n";
    }

    return 0;
}
