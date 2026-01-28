//?NG D?NG X? S?
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int lottery[5], user[5];
    int match = 0;

    srand(time(0));

    cout << "Nhap 5 so (0-9): ";
    for (int i = 0; i < 5; i++) {
        cin >> user[i];
        lottery[i] = rand() % 10;
    }

    cout << "So xo so: ";
    for (int i = 0; i < 5; i++) {
        cout << lottery[i] << " ";
        if (lottery[i] == user[i])
            match++;
    }

    cout << "\nSo chu so trung: " << match << endl;

    if (match == 5)
        cout << "CHUC MUNG! BAN TRUNG DOC DAC ??\n";

    return 0;
}

