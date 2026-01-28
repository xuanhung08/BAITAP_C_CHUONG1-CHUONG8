// thong ke luon mua
#include <iostream>
using namespace std;

int main() {
    double rain[12], sum = 0;
    int maxMonth = 0, minMonth = 0;

    for (int i = 0; i < 12; i++) {
        do {
            cout << "Luong mua thang " << i + 1 << ": ";
            cin >> rain[i];
        } while (rain[i] < 0);

        sum += rain[i];
        if (rain[i] > rain[maxMonth]) maxMonth = i;
        if (rain[i] < rain[minMonth]) minMonth = i;
    }

    cout << "Tong luong mua: " << sum << endl;
    cout << "Trung binh: " << sum / 12 << endl;
    cout << "Thang mua nhieu nhat: " << maxMonth + 1 << endl;
    cout << "Thang mua it nhat: " << minMonth + 1 << endl;

    return 0;
}
