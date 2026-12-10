#include <iostream>
int plus3(int x)
{
return x+3;
}
int negate(int x)
{
return -x;
}
int square(int x){
return x*x;
}
void transform(int* data,int n,int (*op)(int)){
    // TODO
}
int main(){
int n{},mode{};
std::cin>>n>>mode;
int data[20]{};
for(int i=0;i<n;++i)
std::cin>>data[i];
    // TODO: выбор и вывод
}
