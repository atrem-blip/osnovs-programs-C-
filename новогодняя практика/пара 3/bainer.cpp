#include <iostream>
#include <string>
using namespace std;

int main() {
    string text, old, fresh;
    getline(cin, text);
    getline(cin, old);
    getline(cin, fresh);

    size_t pos = 0;
    // Замена всех неперекрывающихся вхождений слева направо
    while ((pos = text.find(old, pos)) != string::npos) {
        text.erase(pos, old.size());            // убираем old
        text.insert(pos, fresh);                // вставляем fresh на его место
        pos += fresh.size();                    // продолжаем сразу ПОСЛЕ вставленного фрагмента
    }                                           // при пустой fresh — с позиции удаления, как требует условие

    // Если результат начинается с ! — удалить только первый символ
    if (!text.empty() && text[0] == '!') {
        text.erase(0, 1);
    }

    // Префикс и суффикс
    text.insert(0, "[2027]");
    text.append("[END]");

    cout << text << '\n';
    return 0;
}
