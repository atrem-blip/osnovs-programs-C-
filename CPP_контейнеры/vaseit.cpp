#include <iostream>
#include <list>
#include <string>

int main() {
    std::list<std::string> tracks{
        "Pulse", "LongRoadMix", "SunriseRemix",
        "Echo", "Night"
    };

    // Вспомогательная функция вывода: список печатаем через пробел
    auto print = [](const std::list<std::string>& lst) {
        bool first = true;
        for (const auto& t : lst) {
            if (!first) std::cout << " ";
            std::cout << t;
            first = false;
        }
        std::cout << "\n";
    };

    // 1) Вставка Flash перед вторым элементом
    std::list<std::string>::iterator it = tracks.begin();
    ++it;                                  // перешли на второй элемент ("LongRoadMix")
    tracks.insert(it, "Flash");            // вставили перед ним
    print(tracks);
    // Pulse Flash LongRoadMix SunriseRemix Echo Night

    // 2) Удаляем все названия длиннее 10 символов
    it = tracks.begin();
    while (it != tracks.end()) {
        if (it->size() > 10) {
            it = tracks.erase(it);         // erase возвращает итератор на следующий элемент
        } else {
            ++it;
        }
    }
    print(tracks);
    // Pulse Flash Echo Night

    // 3) Перемещаем последний трек в начало
    std::string last = tracks.back();      // сохраняем название
    tracks.pop_back();
    tracks.push_front(last);
    print(tracks);
    // Night Pulse Flash Echo

    return 0;
}
