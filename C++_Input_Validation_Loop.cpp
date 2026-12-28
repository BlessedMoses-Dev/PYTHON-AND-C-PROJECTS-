#include <iostream>
#include <limits>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer between 0 and 20: ";
    while (!(cin >> n) || n < 0 || n > 20) {
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        cout << "Error" << endl;
        cout << "Enter another value: ";
    }

    cout << n + 17 << endl;
    return 0;
}
