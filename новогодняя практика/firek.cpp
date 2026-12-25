#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> prices;
    int x;
    while (cin >> x && x != -1) {   // читаем до маркера конца -1
        prices.push_back(x);        // сохраняем каждую покупку
    }

    if (prices.empty()) {           // покупок нет вообще
        cout << "0 0\n";
        cout << "NONE\n";
        return 0;
    }

    long long sum = 0;
    for (int p : prices) sum += p;

    int avg = sum / prices.size();  // целочисленная средняя цена

    cout << sum << ' ' << prices.size() << '\n';

    bool found = false;
    for (int p : prices) {          // вывод в исходном порядке
        if (p > avg) {
            if (found) cout << ' ';
            cout << p;
            found = true;
        }
    }
    cout << (found ? "\n" : "NONE\n");
    return 0;
}
