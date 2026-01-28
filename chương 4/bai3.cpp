//Giả sử mực nước biển hiện đang tăng khoảng 1,5 milimet mỗi năm, hãy viết một
//chương trình hiển thị bảng hiển thị số milimet mà đại dương sẽ tăng lên mỗi năm trong
//25 năm tới
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double tangMoiNam = 1.5; // mm/năm
    double mucTang = 0;

    cout << "Nam" << setw(30) << "Muc nuoc bien tang (mm)" << endl;

    for (int nam = 1; nam <= 25; nam++) {
        mucTang += tangMoiNam;
        cout << setw(3) << nam
             << setw(20) << fixed << setprecision(1) << mucTang << endl;
    }

    return 0;
}
