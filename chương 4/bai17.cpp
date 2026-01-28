#include <iostream>
using namespace std;

int main() {
    int sales[5];

    // Nhập doanh số
    for (int i = 0; i < 5; i++) {
        cout << "Nhap doanh so cua cua hang " << i + 1 << ": ";
        cin >> sales[i];
    }

    cout << "\nBIEU DO DOANH SO\n";
    cout << "(Moi dau * tuong duong 100$)\n\n";

    // Hiển thị biểu đồ
    for (int i = 0; i < 5; i++) {
        cout << "Cua hang " << i + 1 << ": ";
        for (int j = 0; j < sales[i] / 100; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}