//SỔ ĐIỂM NÂNG CẤP (LOẠI ĐIỂM THẤP NHẤT)
#include <iostream>
using namespace std;

int main() {
    string name;
    double score[4];

    cout << "Nhap ten sinh vien: ";
    cin >> name;

    double sum = 0, minScore;

    for (int i = 0; i < 4; i++) {
        do {
            cout << "Nhap diem " << i + 1 << ": ";
            cin >> score[i];
        } while (score[i] < 0 || score[i] > 100);

        sum += score[i];
        if (i == 0 || score[i] < minScore)
            minScore = score[i];
    }

    sum -= minScore;
    double avg = sum / 3;

    cout << "Loai bo diem thap nhat: " << minScore << endl;
    cout << "Diem trung binh moi: " << avg << endl;

    return 0;
}
