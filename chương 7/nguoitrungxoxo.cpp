//NGƯỜI TRÚNG XỔ SỐ (TUYẾN TÍNH)
#include <iostream>
using namespace std;

int main() {
    int ticket[] = {13579,26791,26792,33445,55555,
                    62483,77777,79422,85647,93121};
    int win;
    cout << "Nhap so trung thuong: ";
    cin >> win;

    for (int x : ticket)
        if (x == win) {
            cout << "CHUC MUNG! Ban trung thuong 🎉\n";
            return 0;
        }

    cout << "Chuc ban may man lan sau 😅\n";
    return 0;
}
