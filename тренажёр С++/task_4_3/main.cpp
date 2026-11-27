#include <iostream>

using Hours = int;
using Minutes = int;

namespace settings {
    constexpr Minutes perHour{60};
}

void printHours(Hours h) {
    std::cout << "Hours: " << h;
}

void printMinutes(Minutes m) {
    std::cout << "Minutes: " << m;
}

int main() {
    int entered;
    std::cin >> entered;

    const Hours hours{entered};

    printHours(hours);
    std::cout << "\n";
    printMinutes(hours * settings::perHour);
    std::cout << "\n";

    return 0;
}
