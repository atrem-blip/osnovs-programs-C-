#include <iostream>

int main() {
    int initial{}, delta{};
    std::cin >> initial >> delta;
    int* owner = nullptr;
    
       ower = new int(initail)                      // TODO 1: create a dynamic int.
       *owner += delta;                    // TODO 2: update its value and print it.
         std::cout << *owner << ' ';                   
                        
         delete owner               // TODO 3: release the object and reset owner.
         owner = nullptr
         
    std::cout << (owner == nullptr) << '\n';
    
}
