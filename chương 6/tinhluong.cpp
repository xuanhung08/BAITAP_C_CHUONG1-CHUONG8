//tinhluong
#include <iostream>
using namespace std;

int main() {
    int empId[7] = {1001,1002,1003,1004,1005,1006,1007};
    int hours[7];
    double payRate[7], wages[7];

    for (int i = 0; i < 7; i++) {
        cout << "Nhan vien " << empId[i] << endl;

        do {
            cout << "Nhap so gio lam: ";
            cin >> hours[i];
        } while (hours[i] < 0);

        do {
            cout << "Nhap luong/gio: ";
            cin >> payRate[i];
        } while (payRate[i] < 15);

        wages[i] = hours[i] * payRate[i];
    }

    cout << "\nBang luong:\n";
    for (int i = 0; i < 7; i++) {
        cout << empId[i] << " - Luong: " << wages[i] << endl;
    }

    return 0;
}
