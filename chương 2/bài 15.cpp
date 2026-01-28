#include <iostream>
using namespace std;

int main() {
    double weight, distance;
    cin >> weight >> distance;

    if (weight <= 0 || weight > 20 || distance < 10 || distance > 3000) {
        cout << "Du lieu khong hop le";
        return 0;
    }

    double rate;
    if (weight < 2) rate = 1.1;
    else if (weight < 6) rate = 2.2;
    else if (weight < 10) rate = 3.7;
    else rate = 4.8;

    cout << "Phi van chuyen: $" << rate * distance;
    return 0;
}
