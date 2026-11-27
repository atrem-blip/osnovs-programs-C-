#include <iostream>
int withdraw(int balance,int amount){
    if(amount<=0 || amount>=balance) return balance;
    return balance-amount;
}
int main(){
    int balance{100};
    withdraw(balance,40);
    balance=withdraw(balance,60);
    std::cout<<balance<<'\n';
    return 0;
}
