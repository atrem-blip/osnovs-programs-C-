#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main() {
    int year;
    string name, raw;

    cin >> year;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  // убрать остаток первой строки

    getline(cin, name);   // имя: может содержать внутренние пробелы
    getline(cin, raw);    // количество как строка, с возможными ведущими нулями

    int count = stoi(raw);                        // "007" -> 7
    string result = "NY-" + to_string(year + 1) + // год + 1
                    "-" + name +
                    ":" + to_string(count + 2);   // количество + 2

    cout << result << '\n';
    return 0;
}
