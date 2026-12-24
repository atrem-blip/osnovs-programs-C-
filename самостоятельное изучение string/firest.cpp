#include <iostream>
#include <string>

int main() {
    std::string tag;
    std::size_t k;
    
    if (!(std::cin >> tag >> k)) {
        return 0;
    }

    // 1. Вставляем дефис в позицию k (для исходного слова)
    tag.insert(k, "-");
    std::cout << tag << "\n";

    // 2. Добавляем в начало префикс "ID:"
    tag.insert(0, "ID:");
    std::cout << tag << "\n";

    // 3. Добавляем в конец "!"
    tag.append("!");
    std::cout << tag << "\n";

    // 4. Удаляем первые три символа ("ID:")
    tag.erase(0, 3);
    std::cout << tag << "\n";

    return 0;
}
