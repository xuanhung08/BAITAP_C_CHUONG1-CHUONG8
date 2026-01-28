//so diem
#include <iostream>
using namespace std;

int main() {
    string name[5];
    double score[5][4];
    char grade[5];

    for (int i = 0; i < 5; i++) {
        cout << "\nNhap ten hoc sinh: ";
        cin >> name[i];

        double sum = 0;
        for (int j = 0; j < 4; j++) {
            do {
                cout << "Diem bai " << j + 1 << ": ";
                cin >> score[i][j];
            } while (score[i][j] < 0 || score[i][j] > 100);
            sum += score[i][j];
        }

        double avg = sum / 4;

        if (avg >= 90) grade[i] = 'A';
        else if (avg >= 80) grade[i] = 'B';
        else if (avg >= 70) grade[i] = 'C';
        else if (avg >= 60) grade[i] = 'D';
        else grade[i] = 'F';

        cout << "Diem TB: " << avg
             << " | Diem chu: " << grade[i] << endl;
    }
    return 0;
}

