#include <iostream>
#include <list>
#include <string>
#include <iterator>
using namespace std;

int main() {
    int n;
    cin >> n;

    list<string> q;
    for (int i = 0; i < n; ++i) {
        string name;
        cin >> name;
        q.push_back(name);
    }

    string vip, gone;
    cin >> vip >> gone;

    // 1. Вставка VIP: перед вторым элементом, при N=1 — в конец
    if (n == 1) {
        q.push_back(vip);
    } else {
        q.insert(next(q.begin()), vip);
    }

    // 2. Удаление всех вхождений имени уходящего гостя
    q.remove(gone);

    // Последнего оставшегося гостя — в начало, если гостей больше одного
    if (q.size() > 1) {
        q.splice(q.begin(), q, prev(q.end()));
    }

    // 3. Вывод очереди
    for (const string& name : q) {
        cout << name << '\n';
    }
    return 0;
}
