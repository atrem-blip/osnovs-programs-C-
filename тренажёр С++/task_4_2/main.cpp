#include <iostream>
using namespace std;

enum class Action : int { Jump = 0, Run = 1 };
enum class State  : int { Ready = 0, Busy = 1 };

namespace device {

void show(Action a) {
    switch (a) {
        case Action::Jump:
            cout << "Action: Jump" << "\n";
            break;
        case Action::Run:
            cout << "Action: Run" << "\n";
            break;
        default:
            cout << "Unknown code" << "\n";
            break;
    }
}

void show(State s) {
    switch (s) {
        case State::Ready:
            cout << "State: Ready" << "\n";
            break;
        case State::Busy:
            cout << "State: Busy" << "\n";
            break;
        default:
            cout << "Unknown code" << "\n";
            break;
    }
}

} // namespace device

bool isKnown(int code) {
    return code == 0 || code == 1;
}

int main() {
    int mode, code;
    if (!(cin >> mode >> code)) {
        cout << "Input error" << "\n";
        return 0;
    }

    if (mode != 1 && mode != 2) {
        cout << "Unknown mode" << "\n";
        return 0;
    }

    if (!isKnown(code)) {
        cout << "Unknown code" << "\n";
        return 0;
    }

    if (mode == 1) {
        device::show(static_cast<Action>(code));
    } else {
        device::show(static_cast<State>(code));
    }
    return 0;
}
