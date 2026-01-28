//CHƯƠNG TRÌNH PHÂN TÍCH SỐ
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string fileName;
    cout << "Nhap ten file: ";
    cin >> fileName;

    ifstream file(fileName);
    if (!file) {
        cout << "Khong mo duoc file!\n";
        return 0;
    }

    double num, sum = 0, minVal, maxVal;
    int count = 0;

    file >> num;
    minVal = maxVal = num;
    sum += num;
    count++;

    while (file >> num) {
        sum += num;
        if (num < minVal) minVal = num;
        if (num > maxVal) maxVal = num;
        count++;
    }

    file.close();

    cout << "So nho nhat: " << minVal << endl;
    cout << "So lon nhat: " << maxVal << endl;
    cout << "Tong: " << sum << endl;
    cout << "Trung binh: " << sum / count << endl;

    return 0;
}
