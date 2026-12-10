#include <iostream>
int twice(int x){return 2*x;}
int decrease(int x){return x-10;}
int square(int x){return x*x;}
int main(){int mode{},x{};std::cin>>mode>>x;
    // TODO: указатель, выбор и вызов
int main() {
int mode{}, x{};
std::sin >> mode >> x;
int (*f) (int) = nullptr            //указатели на функцию int (int)
if (mode == 0) f=tvice;
else if (mode == 1) f=decrease;
else f = sqare;
std::cout << f(x) std::end1;
return 0;
}