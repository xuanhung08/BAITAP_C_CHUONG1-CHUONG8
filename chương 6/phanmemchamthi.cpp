//PHẦN MỀM CHẤM THI (ĐỌC FILE)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char correct[20], student[20];
    ifstream fCorrect("CorrectAnswers.txt");
    ifstream fStudent("StudentAnswers.txt");

    if (!fCorrect || !fStudent) {
        cout << "Khong mo duoc file!\n";
        return 0;
    }

    for (int i = 0; i < 20; i++) {
        fCorrect >> correct[i];
        fStudent >> student[i];
    }

    int wrong = 0;

    cout << "Danh sach cau sai:\n";
    for (int i = 0; i < 20; i++) {
        if (correct[i] != student[i]) {
            cout << "Cau " << i + 1
                 << ": Ban chon " << student[i]
                 << ", Dung: " << correct[i] << endl;
            wrong++;
        }
    }

    int right = 20 - wrong;
    double percent = (double)right / 20 * 100;

    cout << "So cau sai: " << wrong << endl;
    cout << "Ty le dung: " << percent << "%\n";

    if (percent >= 70)
        cout << "Ket qua: DAT\n";
    else
        cout << "Ket qua: TRUOT\n";

    return 0;
}
