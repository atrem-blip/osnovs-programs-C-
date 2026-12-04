#include <iostream>
using namespace std;

int main() {
    int data[5]{};
    for (int i = 0; i < 5; i++) {
        cin >> data[i];
    }

    int delta;
    cin >> delta;

    // 2) Поправка через ссылки
    for (auto& x : data) {
        x += delta;
    }
    for (int i = 0; i < 5; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    // 3) Отчёт через указатели
    int sum = 0;
    int maximum = data[0];
    for (int i = 0; i < 5; ++i) {
        const int* p = &data[i];
        sum += *p;
        if (*p > maximum) {
            maximum = *p;
        }
    }

    // 4) Отчёт
    cout << sum << " " << maximum << endl;

    return 0;
}
