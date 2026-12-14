#include <iostream>

int snack(int n){
    // TODO
    return 0;
}
double snack(double kg){
    // TODO
    return 0.0;
}
int snack(int n,int bonus){
    // TODO
    return 0;
}
int main()
{
int mode{};
std::cin>>mode;
if(mode==1){int n{};
std::cin>>n;
std::cout<<snack(n)<<'\n';
}
else if(mode==2){double kg{};
std::cin>>kg;
std::cout<<snack(kg)<<'\n';
}
else {
int n{},bonus{};
std::cin>>n>>bonus;
std::cout<<snack(n,bonus)<<'\n';
}
return 0;
}
