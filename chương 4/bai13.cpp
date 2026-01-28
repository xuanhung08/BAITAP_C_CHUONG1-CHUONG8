//Viết một chương trình với một vòng lặp cho phép người dùng nhập một dãy các số
//nguyên cho đến khi người dùng nhập vào số -99. Sau khi tất cả các số đã được nhập,
//chương trình sẽ hiển thị các số lớn nhất và nhỏ nhất đã nhập.
#include <iostream>
using namespace std;

int main() {
    int so;
    int max, min;
    bool daNhap = false;

    cout << "Nhap cac so nguyen (-99 de ket thuc):\n";

    while (true) {
        cin >> so;

        if (so == -99)
            break;

        if (!daNhap) {
            max = min = so;
            daNhap = true;
        } else {
            if (so > max)
                max = so;
            if (so < min)
                min = so;
        }
    }

    if (daNhap) {
        cout << "So lon nhat: " << max << endl;
        cout << "So nho nhat: " << min << endl;
    } else {
        cout << "Khong co so nao duoc nhap.\n";}
		
		}
