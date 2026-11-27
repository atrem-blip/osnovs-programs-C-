#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int count = 0, sum = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x >= 10 && x <= 30) {
            ++count;
            sum += x;
        }
    }

    cout << "Count: " << count << "\n";
    cout << "Sum: " << sum << "\n";
    return 0;
}
