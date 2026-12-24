#include <iostream>
#include <string>
#include <iomanip>  // для setprecision и fixed

int main() {
    std::string code, qtyText, priceText;

    // Считываем три значения (разделены пробелами)
    if (!(std::cin >> code >> qtyText >> priceText)) {
        return 0;
    }

    // Преобразуем количество и цену
    int qty = std::stoi(qtyText);
    double price = std::stod(priceText);

    // Первая строка: код, дефис и количество (в обычном целочисленном виде)
    std::cout << code << "-" << qty << "\n";

    // Вторая строка: произведение количества и цены с двумя знаками после точки
    double total = qty * price;
    std::cout << std::fixed << std::setprecision(2) << total << "\n";

    return 0;
}
