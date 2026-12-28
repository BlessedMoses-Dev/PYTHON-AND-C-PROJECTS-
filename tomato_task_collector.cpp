#include <iostream>
using namespace std;

int main() {
    double price, kilos, tax, total;

    cout << "Price of one kilogram of tomatoes (without tax): ";
    cin >> price;

    cout << "Number of kilograms you want to buy: ";
    cin >> kilos;

    cout << "Tax in percent: ";
    cin >> tax;

    total = price * kilos * (1 + tax / 100);
    cout << "Total price including taxes: " << total << endl;

    return 0;
}
