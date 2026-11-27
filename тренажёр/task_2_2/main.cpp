#include <iostream>
using namespace std;

int applyExpense(int balance, int expense) {
    if (expense <= 0 || expense > balance)
        return balance;
    return balance - expense;
}

int main() {
    int balance, n;
    cin >> balance >> n;

    for (int i = 0; i < n; ++i) {
        int expense;
        cin >> expense;
        balance = applyExpense(balance, expense);
    }

    cout << "Balance: " << balance << "\n";
    return 0;
}