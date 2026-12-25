#include <iostream>
#include <string>
#include <list>

// Вывод очереди: названия через один пробел либо ровно EMPTY.
void print_queue(const std::list<std::string>& q) {
    if (q.empty()) {
        std::cout << "EMPTY\n";
        return;
    }
    bool first = true;
    for (const auto& s : q) {
        if (!first) std::cout << ' ';
        std::cout << s;
        first = false;
    }
    std::cout << '\n';
}

int main() {
    int n;
    std::cin >> n;

    std::list<std::string> jobs;
    for (int i = 0; i < n; ++i) {
        std::string name;
        std::cin >> name;
        jobs.push_back(name);
    }

    std::string urgent, cancel;
    std::cin >> urgent >> cancel;

    // Вставка срочного документа перед вторым элементом исходной очереди.
    // У списка нет индексации, поэтому добираемся до второго элемента
    // итератором (индексы не используем).
    auto it = jobs.begin();
    ++it;                      // итератор на второй элемент исходной очереди
    jobs.insert(it, urgent);
    print_queue(jobs);

    // Отмена: удаляем все документы с названием cancel, включая
    // только что добавленный срочный, если у него то же имя.
    // erase() возвращает действительный итератор на следующий элемент,
    // прежний после erase() использовать нельзя.
    for (it = jobs.begin(); it != jobs.end(); ) {
        if (*it == cancel) {
            it = jobs.erase(it);
        } else {
            ++it;
        }
    }
    print_queue(jobs);

    // Перенос последнего документа в начало, если очередь не пуста.
    if (!jobs.empty()) {
        std::string last = jobs.back();  // копируем back() в строку
        jobs.pop_back();                 // удаляем последний
        jobs.push_front(last);           // добавляем копию в начало
    }
    print_queue(jobs);

    return 0;
}
