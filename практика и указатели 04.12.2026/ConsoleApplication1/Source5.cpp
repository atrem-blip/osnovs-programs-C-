#include <iostream>
using namespace std;

int main() {
    int a, b, delta;
    cin >> a >> b >> delta;

    const int limit = 100;

    // reader читает a (можно менять адрес, нельзя менять значение)
    const int* reader = &a;
    // fixed привязан к a навсегда (нельзя менять адрес, можно значение)
    int* const fixed = &a;
    // locked читает limit: ни адрес, ни значение менять нельзя
    const int* const locked = &limit;

    // 2) Через fixed прибавляем delta к a
    *fixed += delta;
    cout << *reader << " " << *locked << endl;

    // 3) Переназначаем reader на b
    reader = &b;
    cout << *reader << " " << *fixed << endl;

    return 0;
}
