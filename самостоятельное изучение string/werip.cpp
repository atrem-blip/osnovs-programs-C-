#include <iostream>
#include <string>

int main() {
    std::string file;
    std::getline(std::cin, file);

    // Проверяем длину: минимум 12 символов (7 для "report_" + 4 для ".txt")
    // Если длина <= 11 — сразу REJECT
    if (file.length() <= 11) {
        std::cout << "REJECT\n";
        return 0;
    }

    // Проверка префикса и суффикса (регистр учитывается)
    bool hasPrefix = file.starts_with("report_");
    bool hasSuffix = file.ends_with(".txt");

    if (hasPrefix && hasSuffix) {
        // Извлекаем имя без префикса (7 символов) и суффикса (4 символа)
        // substr(начало, длина) — длина считается как общая длина минус 7 и минус 4
        std::string name = file.substr(7, file.length() - 7 - 4);
        std::cout << "ACCEPT\n" << name << "\n";
    } else {
        std::cout << "REJECT\n";
    }

    return 0;
}
