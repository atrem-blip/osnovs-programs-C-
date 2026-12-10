#include <iostream>
int main() {
    int a[2][3]{};
    for(auto& row:a) 
    for(int& x:row)   std::cin>>x;
    int row{},col{},value{}; 
    std::cin>>row>>col>>value;
    // TODO: изменение и суммы
}
return 0;
]
