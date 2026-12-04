#include <iostream>
using namespace std;

int main() {
    int readings[5]{};
    for (int i = 0; i < 5; i++) {
        cin >> readings[i];
    }

    int pos, value;
    cin >> pos >> value;

    int* p = readings;
    if (pos >= 1 && pos <= 5) {
        p = &readings[pos - 1];
        *p = value;
    } else {
        cout << "Invalid" << endl;
    }

    for (int i = 0; i < 5; i++) {
        cout << readings[i] << " ";
    }
    cout << endl;

    return 0;
}
