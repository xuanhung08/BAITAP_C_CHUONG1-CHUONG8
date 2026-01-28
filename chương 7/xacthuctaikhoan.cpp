//XÁC THỰC TÀI KHOẢN (TÌM KIẾM TUYẾN TÍNH)
#include <iostream>
using namespace std;

int main() {
    int acc[] = {
        5658845,4520125,7895122,8777541,8451277,1302850,
        8080152,4562555,5552012,5050552,7825877,1250255,
        1005231,6545231,3852085,7576651,7881200,4581002
    };
    int n = sizeof(acc) / sizeof(acc[0]);
    int x;
    cout << "Nhap so tai khoan: ";
    cin >> x;

    bool found = false;
    for (int i = 0; i < n; i++)
        if (acc[i] == x) {
            found = true;
            break;
        }

    cout << (found ? "Tai khoan HOP LE\n" : "Tai khoan KHONG hop le\n");
    return 0;
}
