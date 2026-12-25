#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    multimap<int, string> schedule;
    for (int i = 0; i < n; ++i) {
        int h;
        string name;
        cin >> h >> name;
        schedule.emplace(h, name);      // multimap допускает дубликаты ключей
    }

    int q;
    cin >> q;

    auto range = schedule.equal_range(q);   // пара итераторов: начало и конец группы с ключом q

    if (range.first == range.second) {      // диапазон пуст — мероприятий в этот час нет
        cout << "FREE\n";
    } else {
        for (auto it = range.first; it != range.second; ++it) {
            cout << it->second << '\n';     // порядок внутри группы — как при добавлении
        }
    }
    return 0;
}
