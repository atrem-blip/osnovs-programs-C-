#include <iostream>
using Operation = int (*)(int);
int absolute(int x){return x<0?-x:x;}
int doubleValue(int x){return 2*x;}
int clampValue(int x){return x<0?0:(x>50?50:x);}
Operation selectOp(int mode){
    // TODO: массив и возврат адреса
    return nullptr;
}
int aggregate(const int* data,int n,Operation op){
    // TODO: обход и callback
    return 0;
}
int main(){int n{},mode{};std::cin>>n>>mode;int data[20]{};for(int i=0;i<n;++i)std::cin>>data[i];
    // TODO: выбор, проверка и вывод
}
