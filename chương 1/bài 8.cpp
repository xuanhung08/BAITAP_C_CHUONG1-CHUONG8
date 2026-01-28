#include <iostream>
using namespace std;

int main() {
    double i1 = 15.59, i2 = 24.59, i3 = 6.59, i4 = 12.59, i5 = 3.59;
    double subTotal = i1 + i2 + i3 + i4 + i5;
    double tax = subTotal * 0.07;
    double total = subTotal + tax;

    cout << "Tong tam tinh: " << subTotal << endl;
    cout << "Thue: " << tax << endl;
    cout << "Tong phai tra: " << total << endl;

    return 0;
}
