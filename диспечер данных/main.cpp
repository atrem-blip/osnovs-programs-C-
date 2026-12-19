#include <iostream>

int main() {
    int data[20]{};

    int n;
    std::cin >> n;                       // количество показаний: 1..20
    if (n < 1) n = 1;
    if (n > 20) n = 20;

    for (int i = 0; i < n; ++i) {
        int v;
        std::cin >> v;                   // показания: от -100 до 100
        if (v < -100) v = -100;
        if (v > 100) v = 100;
        data[i] = v;
    }

    int q;
    std::cin >> q;                       // количество команд: 0..20
    if (q < 0) q = 0;
    if (q > 20) q = 20;

    for (int k = 0; k < q; ++k) {
        int cmd, mode, pos;
        std::cin >> cmd >> mode >> pos;  // номера команд, режимы и позиции — любые int

        switch (cmd) {
            case 1: {                    // редактирование показания
                int value;
                std::cin >> value;       // новое показание: от -100 до 100
                if (value < -100) value = -100;
                if (value > 100) value = 100;
                // позиция — любое int, поэтому обязательна проверка границ
                if (pos >= 1 && pos <= n) {
                    data[pos - 1] = value;
                }
                break;
            }
            default:
                break;                   // остальные команды: дописать по полному условию
        }
    }
    return 0;
}
