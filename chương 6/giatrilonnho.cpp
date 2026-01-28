//mảng nho nhat mang lơn nhat
#include <iostream>
using namespace std;

int main() {
    int a[10];
    for (int i = 0; i < 10; i++) {
        cout << "Nhap a[" << i << "]: ";
        cin >> a[i];
    }

    int maxVal = a[0], minVal = a[0];
    for (int i = 1; i < 10; i++) {
        if (a[i] > maxVal) maxVal = a[i];
        if (a[i] < minVal) minVal = a[i];
    }

    cout << "Lon nhat: " << maxVal << endl;
    cout << "Nho nhat: " << minVal << endl;
    return 0;
}
