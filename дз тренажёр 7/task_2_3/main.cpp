// Исследуемая программа (прочитайте, не копируйте в решение):
    /*
#include <iostream>

int main() {
    int variant{}; std::cin >> variant;
    int* owner = new int{5};
    int* view = owner;
    if (variant == 1) *view += 7;
    if (variant == 2) *owner -= 9;
    if (variant == 3) *view = 0;
    int saved = *owner;
    view = nullptr;
    delete owner;
    owner = nullptr;
    std::cout << saved << ' ' << (owner == nullptr) << ' ' << (view == nullptr) << '\n';
}
*/
#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // TODO: write predicted values for variant 1, 2 or 3.
    // Use if / else if / else and std::cout.
    // Explanation in Russian: ...
}
