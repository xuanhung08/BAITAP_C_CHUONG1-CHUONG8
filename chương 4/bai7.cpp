#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int days;
    long long salaryCents = 1;   // Lương ngày đầu: 1 xu
    long long totalCents = 0;    // Tổng lương (xu)

    // Xác thực đầu vào
    do {
        cout << "Nhap so ngay lam viec: ";
        cin >> days;
        if (days < 1) {
            cout << "Loi: So ngay phai lon hon hoac bang 1!\n";
        }
    } while (days < 1);

    cout << "\nNgay" << setw(20) << "Luong ($)" << endl;
    cout << "-------------------------------\n";

    // Tính và hiển thị lương từng ngày
    for (int day = 1; day <= days; day++) {
        double salaryDollars = salaryCents / 100.0;
        cout << setw(4) << day
             << setw(20) << fixed << setprecision(2)
             << salaryDollars << endl;

        totalCents += salaryCents;
        salaryCents *= 2; // Gấp đôi mỗi ngày
    }

    // Hiển thị tổng lương
    cout << "-------------------------------\n";
    cout << "Tong tien luong: $"
         << fixed << setprecision(2)
         << (totalCents / 100.0) << endl;

    return 0;
}
