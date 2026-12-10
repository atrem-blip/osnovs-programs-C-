#include <iostream>
int smaller(int a,int b){return a<b?a:b;}
int larger(int a,int b){return a>b?a:b;}
int distance(int a,int b){return a>b?a-b:b-a;}
int (*selectOp(int mode))(int,int){
    // TODO
    return nullptr;
}
int main(){int mode{},a{},b{};std::cin>>mode>>a>>b;
    // TODO: получить указатель и вызвать
}
