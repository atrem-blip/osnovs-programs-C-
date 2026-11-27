// A
int mix(int a,double b){return 1;}
int mix(double a,int b){return 2;}
// mix(2,3);
// B
int cost(int n){return n*10;}
int cost(int n,int price=10){return n*price;}
// cost(3);
// C
int x{100};
// Внутри main:
// int x{20};
// {int x{5};std::cout<<x<<'\n';}
// std::cout<<x<<'\n'<<::x<<'\n';
// D
int next(){static int n{};return ++n;}
// next(); next(); next();
