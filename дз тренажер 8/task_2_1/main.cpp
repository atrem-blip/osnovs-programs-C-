#include <iostream>
namespace fridge{
int next(){
    // TODO
    return 0;
}}
namespace sofa{
int next(){
    // TODO
    return 0;
}}
int main(){
int n{};
std::cin>>n;
for(int i=0;
i<n;++i){int code{};
std::cin>>code;
if(code==1) 
std::cout<<"Fridge: "<<fridge::next()<<'\n';
 else if(code==2) 
std::cout<<"Sofa: "<<sofa::next()<<'\n';
else std::cout<<"Unknown\n";
}
return 0;
}
