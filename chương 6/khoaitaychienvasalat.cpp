//Khoai tây chiên và Salsa (Bắt buộc)
#include <iostream>
using namespace std;

int main() {
    string name[5] = {"Nhe", "Vua", "Ngot", "Nong", "Chanh"};
    int sold[5], total = 0;
    int maxI = 0, minI = 0;

    for (int i = 0; i < 5; i++) {
        do {
            cout << "So lo " << name[i] << ": ";
            cin >> sold[i];
        } while (sold[i] < 0);

        total += sold[i];
        if (sold[i] > sold[maxI]) maxI = i;
        if (sold[i] < sold[minI]) minI = i;
    }

    cout << "\nBao cao:\n";
    for (int i = 0; i < 5; i++)
        cout << name[i] << ": " << sold[i] << endl;

    cout << "Tong: " << total << endl;
    cout << "Ban chay nhat: " << name[maxI] << endl;
    cout << "Ban cham nhat: " << name[minI] << endl;

    return 0;
}
