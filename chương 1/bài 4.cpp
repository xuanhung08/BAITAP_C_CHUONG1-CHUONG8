#include <iostream>
using namespace std;

int main() {
    double mealCost = 88.67;
    double taxRate = 0.0675;
    double tipRate = 0.20;

    double tax = mealCost * taxRate;
    double totalAfterTax = mealCost + tax;
    double tip = totalAfterTax * tipRate;
    double totalBill = totalAfterTax + tip;

    cout << "Tien an: " << mealCost << endl;
    cout << "Thue: " << tax << endl;
    cout << "Tip: " << tip << endl;
    cout << "Tong hoa don: " << totalBill << endl;

    return 0;
}
