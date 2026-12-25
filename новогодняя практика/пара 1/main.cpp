#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    int lightCount = 0;   // лёгкие: до 200 г включительно
    int mediumCount = 0;  // средние: 201–500 г
    int heavyCount = 0;   // тяжёлые: 501–1000 г
    long long heavyTotalMass = 0; // общая масса тяжёлых посылок (используем long long для надёжности)

    for (int i = 0; i < n; ++i) {
        int mass;
        cin >> mass;

        if (mass >= 0 && mass <= 200) {
            lightCount++;
        } else if (mass >= 201 && mass <= 500) {
            mediumCount++;
        } else if (mass >= 501 && mass <= 1000) {
            heavyCount++;
            heavyTotalMass += mass;
        }
        // по условию массы в диапазоне 0–1000, так что других случаев быть не должно
    }

    cout << lightCount << " " << mediumCount << " " << heavyCount << "\n";
    cout << heavyTotalMass << "\n";

    return 0;
}
