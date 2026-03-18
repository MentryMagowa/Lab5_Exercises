#include <iostream>
using namespace std;

int main() {
    int num;

    while (true) {
        cout << "Enter an integer between 5 and 10: ";
        cin >> num;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Try again." << endl;
            continue;
        }

        if (num >= 5 && num <= 10) {
            break;
        } else {
            cout << "Value must be between 5 and 10." << endl;
        }
    }

    cout << "Your input value has been accepted." << endl;

    return 0;
}