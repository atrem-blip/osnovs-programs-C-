#include <iostream>
using namespace std;

int main()
{
    int light, delta;
    cin >> light >> delta;

    int&control = light;
    const int&display = light;

    cout << light << " " << display << "\n";

    control += delta;

    cout << light << " " << display << "\n";

    return 0;
}
