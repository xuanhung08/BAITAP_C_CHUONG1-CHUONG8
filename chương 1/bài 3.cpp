#include <iostream>
using namespace std;

int main() {
    double price = 95.0;
    double stateTax = 0.04;
    double countyTax = 0.02;

    double totalTax = price * (stateTax + countyTax);

    cout << "Tong thue: " << totalTax;
    return 0;
}
