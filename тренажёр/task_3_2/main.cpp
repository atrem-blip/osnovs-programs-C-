#include <iostream>
#include <iomanip>
using namespace std;

bool isValidScore(int score) {
    return score >= 0 && score <= 100;
}

double average(int sum, int count) {
    if (count <= 0) return -1.0;
    return static_cast<double>(sum) / count;
}

int main() {
    int n;
    cin >> n;

    int sum = 0, validCount = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (isValidScore(x)) {
            sum += x;
            ++validCount;
        }
    }

    if (validCount == 0) {
        cout << "No data" << "\n";
    } else {
        double avg = average(sum, validCount);
        cout << "Average: " << fixed << setprecision(2) << avg << "\n";
    }
    return 0;
}