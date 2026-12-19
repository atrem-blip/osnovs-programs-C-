#include <iostream>

// Печать массива.
// Важно: проход идём до data + n, а data + n — это позиция ЗА последним
// элементом, её разыменовывать нельзя, поэтому условие p != end, а не p <= end.
void show(const int* data, int n)
{
    const int* end = data + n;          // указатель на конец (за последним элементом)
    std::cout << "Массив: ";
    for (const int* p = data; p != end; ++p)
    {
        std::cout << *p << ' ';
    }
    std::cout << '\n';
}

int main()
{
    const int n = 5;
    int arr[n] = { 10, 20, 30, 40, 50 };
    int* data = arr;                    // data указывает на начало массива

    std::cout << "1 - изменить элемент, 0 - выход\n";

    int command;
    while (std::cout << "Команда: ", std::cin >> command && command != 0)
    {
        if (command == 1)
        {
            int pos = 0;
            std::cout << "Введите позицию (1.." << n << "): ";
            std::cin >> pos;

            // Проверяем диапазон ДО вычисления адреса:
            // pos в 1..n, значит data + (pos - 1) всегда указывает
            // на реальный элемент массива.
            if (pos < 1 || pos > n)
            {
                std::cout << "Ошибка: позиция вне диапазона 1.." << n << '\n';
                continue;
            }

            int* target = data + (pos - 1);   // адрес нужного элемента

            int value = 0;
            std::cout << "Новое значение: ";
            std::cin >> value;

            *target = value;                  // изменяем разыменованием

            std::cout << "Элемент " << pos << " изменён.\n";
            show(data, n);
        }
        else
        {
            std::cout << "Неизвестная команда.\n";
        }
    }

    return 0;
}
