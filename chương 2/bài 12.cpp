#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    double price = 99, discount = 0;

    if (n >= 100) discount = 0.5;
    else if (n >= 50) discount = 0.4;
    else if (n >= 20) discount = 0.3;
    else if (n >= 10) discount = 0.2;

    cout << n * price * (1 - discount);
    return 0;
}
