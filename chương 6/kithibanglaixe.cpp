//ki thi bang lai xe
#include <iostream>
using namespace std;

int main() {
    char correct[20] = {
        'A','D','B','C','A','A','D','B','D','C',
        'A','D','B','A','C','C','D','B','C','A'
    };

    char answer[20];
    int correctCount = 0;

    for (int i = 0; i < 20; i++) {
        do {
            cout << "Cau " << i + 1 << ": ";
            cin >> answer[i];
        } while (answer[i] != 'A' && answer[i] != 'B'
              && answer[i] != 'C' && answer[i] != 'D');

        if (answer[i] == correct[i])
            correctCount++;
    }

    cout << "\nSo cau dung: " << correctCount << endl;
    cout << "So cau sai: " << 20 - correctCount << endl;

    if (correctCount >= 15)
        cout << "Ket qua: DAT\n";
    else
        cout << "Ket qua: TRUOT\n";

    cout << "Cac cau sai: ";
    for (int i = 0; i < 20; i++) {
        if (answer[i] != correct[i])
            cout << i + 1 << " ";
    }

    return 0;
}
