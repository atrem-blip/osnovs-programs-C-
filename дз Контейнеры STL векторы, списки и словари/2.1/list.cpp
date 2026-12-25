#include <iostream>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    std::vector<int> values;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        values.push_back(x);
    }

    int removed = 0;
    // Прежний итератор после erase() использовать нельзя: erase()
    // инвалидирует итераторы (и ссылки) на удаляемый элемент и на все
    // элементы после него, так как сдвигает хвост влево. Продолжать обход
    // по старому it — неопределённое поведение. erase() возвращает
    // действительный итератор на элемент, вставший на место удалённого,
    // — с него и продолжаем. Для сохранённого элемента просто ++it.
    for (auto it = values.begin(); it != values.end(); ) {
        if (*it < 0) {
            it = values.erase(it);
            ++removed;
        } else {
            ++it;
        }
    }

    std::cout << removed << '\n';
    if (values.empty()) {
        std::cout << "EMPTY\n";
    } else {
        for (auto it = values.begin(); it != values.end(); ++it) {
            if (it != values.begin()) std::cout << ' ';
            std::cout << *it;
        }
        std::cout << '\n';
    }
    return 0;
}
