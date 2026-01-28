#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Nhap a, b: ";
    cin >> a >> b;

    int max = (a > b) ? a : b;
    int min = (a < b) ? a : b;

    cout << "Max = " << max << endl;
    cout << "Min = " << min << endl;
    return 0;
}
