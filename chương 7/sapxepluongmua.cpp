//SẮP XẾP LƯỢNG MƯA (DOUBLE – GIẢM DẦN)
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    double rain[12];
    for (int i = 0; i < 12; i++) {
        do {
            cout << "Thang " << i + 1 << ": ";
            cin >> rain[i];
        } while (rain[i] < 0);
    }

    sort(rain, rain + 12, greater<double>());

    cout << "Luong mua giam dan:\n";
    for (double x : rain) cout << x << " ";
}
