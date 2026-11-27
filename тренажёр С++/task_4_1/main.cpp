#include <iostream>

using PageCount = int;
using Money = int;

namespace settings {
    constexpr PageCount minPages{1};
    constexpr PageCount maxPages{50};
    constexpr Money pricePerPage{4};
    constexpr Money serviceFee{10};
}

bool isValid(PageCount pages) {
    return pages >= settings::minPages && pages <= settings::maxPages;
}

Money calculate(PageCount pages) {
    if (!isValid(pages)) {
        return -1;
    }
    return pages * settings::pricePerPage + settings::serviceFee;
}

int main() {
    int entered;
    if (!(std::cin >> entered)) {
        std::cout << "Input error\n";
        return 0;
    }

    const PageCount pages{entered};

    Money cost = calculate(pages);
    if (cost == -1) {
        std::cout << "Invalid pages\n";
    } else {
        std::cout << "Cost: " << cost << "\n";
    }

    return 0;
}
