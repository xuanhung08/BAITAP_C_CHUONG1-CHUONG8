//LO SHU MAGIC SQUARE
#include <iostream>
using namespace std;

bool isLoShu(int a[3][3]) {
    bool used[10] = {false};

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            if (a[i][j] < 1 || a[i][j] > 9 || used[a[i][j]])
                return false;
            used[a[i][j]] = true;
        }

    int sum = a[0][0] + a[0][1] + a[0][2];

    for (int i = 0; i < 3; i++) {
        if (a[i][0] + a[i][1] + a[i][2] != sum) return false;
        if (a[0][i] + a[1][i] + a[2][i] != sum) return false;
    }

    if (a[0][0] + a[1][1] + a[2][2] != sum) return false;
    if (a[0][2] + a[1][1] + a[2][0] != sum) return false;

    return true;
}

int main() {
    int square[3][3];

    cout << "Nhap ma tran 3x3:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> square[i][j];

    if (isLoShu(square))
        cout << "Day la Lo Shu Magic Square\n";
    else
        cout << "Khong phai Lo Shu Magic Square\n";

    return 0;
}
