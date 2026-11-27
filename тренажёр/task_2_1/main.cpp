#include <iostream>
using namespace std;

bool isValidCount(int count) {
    return count >= 1 && count <= 12;
}

int ticketCost(int count, int price) {
    if (!isValidCount(count) || price < 1 || price > 1000)
        return -1;
    return count * price;
}

int main() {
    int count, price;
    cin >> count >> price;
    cout << ticketCost(count, price) << "\n";
    return 0;
}
