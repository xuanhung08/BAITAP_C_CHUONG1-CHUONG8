//bai nhom cho ngoi nha hat
#include <iostream>
using namespace std;

int main() {
    const int ROW = 15, COL = 30;
    char seat[ROW][COL];

    for (int i=0;i<ROW;i++)
        for (int j=0;j<COL;j++)
            seat[i][j] = '#';

    int row, col;
    char choice;

    do {
        for (int i=0;i<ROW;i++) {
            for (int j=0;j<COL;j++)
                cout << seat[i][j];
            cout << endl;
        }

        cout << "Nhap hang va ghe muon mua: ";
        cin >> row >> col;

        if (seat[row][col] == '#') {
            seat[row][col] = '*';
            cout << "Mua ve thanh cong!\n";
        } else {
            cout << "Ghe da duoc mua!\n";
        }

        cout << "Tiep tuc? (y/n): ";
        cin >> choice;
    } while (choice == 'y');

    return 0;
}
