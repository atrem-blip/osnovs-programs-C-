#include <iostream>

enum class Command : int { On = 1, Off = 2, Toggle = 3 };
enum class Status { Off, On };

bool isKnown(int code) {
    switch (code) {
        case 1: case 2: case 3: return true;
        default: return false;
    }
}

Status apply(Command command, Status status) {
    switch (command) {
        case Command::On:     return Status::On;
        case Command::Off:    return Status::Off;
        case Command::Toggle: return (status == Status::On) ? Status::Off : Status::On;
        default:              return status;
    }
}

void printStatus(Status status) {
    if (status == Status::On) {
        std::cout << "ON";
    } else {
        std::cout << "OFF";
    }
}

int main() {
    Status status = Status::Off;

    int n;
    std::cin >> n;

    for (int i = 0; i < n; ++i) {
        int code;
        std::cin >> code;

        if (!isKnown(code)) {
            std::cout << "Unknown command\n";
        } else {
            status = apply(static_cast<Command>(code), status);
            printStatus(status);
            std::cout << "\n";
        }
    }

    std::cout << "Final: ";
    printStatus(status);
    std::cout << "\n";

    return 0;
}
