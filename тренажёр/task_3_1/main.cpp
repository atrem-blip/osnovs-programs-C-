#include <iostream>
using namespace std;

bool canTrain(int age, int pulse, bool hasPermission) {
    return age >= 12 && age <= 18 &&
           pulse >= 50 && pulse <= 100 &&
           hasPermission;
}

int main() {
    int age, pulse, permission;
    cin >> age >> pulse >> permission;

    cout << (canTrain(age, pulse, permission != 0) ? "Allowed" : "Denied") << "\n";
    return 0;
}
