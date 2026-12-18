#include <iostream>

int main() {
    int n, limit;
    std::cin >> n >> limit;

    int* arr = new int[n];          // динамический массив
    for (int i = 0; i < n; ++i)
        std::cin >> arr[i];

    int count = 0, sum = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] < limit) {
            ++count;
            sum += arr[i];
        }
    }

    std::cout << count << ' ' << sum << '\n';

    delete[] arr;                   // освобождаем память
    arr = nullptr;                  // обнуляем указатель
    return 0;
}
