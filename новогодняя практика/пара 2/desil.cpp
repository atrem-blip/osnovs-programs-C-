#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    map<string, int> stock;

    // 1. Накопление поставок через operator[]
    for (int i = 0; i < n; ++i) {
        string product;
        int qty;
        cin >> product >> qty;
        stock[product] += qty;      // если ключа нет — создастся с нулём, затем прибавится qty
    }

    // 2. Вывод словаря в порядке ключей
    for (const auto& [product, qty] : stock) {
        cout << product << ' ' << qty << '\n';
    }

    // 3. Поиск запроса через find(), без добавления нового ключа
    string query;
    cin >> query;
    auto it = stock.find(query);
    if (it != stock.end()) {
        cout << "QUERY " << it->second << '\n';
    } else {
        cout << "QUERY NOT FOUND\n";
    }
    return 0;
}
