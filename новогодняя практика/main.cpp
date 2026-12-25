#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int light = 0, medium = 0, heavy = 0;   // счётчики по категориям
    long long heavyMass = 0;                // общая масса тяжёлых (сумма может превысить int? нет, но запас не помешает)

    for (int i = 0; i < n; ++i) {
        int mass;
        cin >> mass;

        if (mass <= 200) {
            ++light;            // лёгкие: 0–200 г включительно
        } else if (mass <= 500) {
            ++medium;           // средние: 201–500 г
        } else {
            ++heavy;            // тяжёлые: 501–1000 г
            heavyMass += mass;
        }
    }

    cout << light << " " << medium << " " << heavy << "\n";
    cout << heavyMass << "\n";
    return 0;
}
