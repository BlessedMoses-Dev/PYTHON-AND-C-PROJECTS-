#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer between 0 and 20: ";
    cin >> n;

    while (n < 0 || n > 20) {
        cout << "Error" << endl;
        cout << "Enter another value: ";
        cin >> n;
    }

    cout << n + 17 << endl;
    return 0;
}
