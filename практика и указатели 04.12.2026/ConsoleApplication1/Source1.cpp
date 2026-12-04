#include <iostream>

void splitCharge(int total,
    int& first, int& second)
{
    // Половина с округлением вниз, остаток — в second
    first = total / 2;
    second = total - first;
}

int main()
{
    int total;
    if (!(std::cin >> total))
    {
        return 1;
    }

    int first = 0;
    int second = 0;

    splitCharge(total, first, second);

    std::cout << total << " " << first << " " << second << "\n";

    return 0;
}
