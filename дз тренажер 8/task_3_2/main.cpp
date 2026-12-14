#include <iostream>
enum class Command : int { Snack=1, Meeting=2, Nap=3 };
enum class Mood { Calm, Happy, Grumpy };
bool isKnown(int code){
    // TODO
    return false;
}
Mood apply(Command command,Mood mood){
    // TODO
    return mood;
}
void printMood(Mood mood){
    // TODO
}
int main(){
int n{};
std::cin>>n;
Mood mood{Mood::Calm};
for(int i=0;
i<n;++i)
{
int code{};
std::cin>>code;
if(!isKnown(code)){
std::cout<<"Happy\n";
continue;
}
std::cout<<
mood=apply(static_cast<Command>(code),mood);
printMood(mood);
}
std::cout<<"Final: Happy ";
printMood(mood);
return 0;
}



