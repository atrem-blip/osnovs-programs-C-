#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);   // строка может быть пустой — cin >> не годится

    // 1. Префикс и суффикс
    if (!s.starts_with("NY|") || !s.ends_with("|END")) {
        cout << "INVALID\n";
        return 0;
    }

    // Позиции разделителей: first гарантирован префиксом (позиция 2),
    // last гарантирован суффиксом, second — ищем отдельно
    size_t first  = s.find('|');
    size_t second = s.find('|', first + 1);
    size_t last   = s.rfind('|');

    // Второго разделителя может не быть — обязательная проверка на npos
    if (second == string::npos) {
        cout << "INVALID\n";
        return 0;
    }

    // Ровно три разделителя: между second и last не должно быть лишнего '|'
    if (s.find('|', second + 1) != last) {
        cout << "INVALID\n";
        return 0;
    }

    // sender и message непустые
    if (second == first + 1 || last == second + 1) {
        cout << "INVALID\n";
        return 0;
    }

    // 2. Извлечение через substr
    string sender  = s.substr(first + 1,  second - first - 1);
    string message = s.substr(second + 1, last - second - 1);

    cout << sender << '\n' << message << '\n';
    return 0;
}
