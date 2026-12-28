#include <iostream>
#include <limits>
using namespace std;

int main() {
    double price, kilos, tax, total;

    cout << "Price of one kilogram of tomatoes (without tax): ";
    while (!(cin >> price) || price < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a valid price: ";
    }

    cout << "Number of kilograms you want to buy: ";
    while (!(cin >> kilos) || kilos < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a valid number of kilograms: ";
    }

    cout << "Tax in percent: ";
    while (!(cin >> tax) || tax < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a valid tax percentage: ";
    }

    total = price * kilos * (1 + tax / 100);
    cout << "Total price including taxes: " << total << endl;

    return 0;
}
