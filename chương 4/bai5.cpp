//Một câu lạc bộ, hiện thu phí 2.500 đô la mỗi năm cho các thành viên và đã thông báo
//sẽ tăng phí thành viên lên 4% mỗi năm trong 6 năm tới. Viết chương trình sử dụng một
//vòng lặp để hiển thị mức phí dự kiến trong 6 năm tới.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double phi = 2500.0;          // phí hiện tại
    const double tiLeTang = 0.04; // 4% mỗi năm

    for (int nam = 1; nam <= 6; nam++) {
        phi = phi + phi * tiLeTang;
        cout << setw(3) << nam
             << setw(20) << fixed << setprecision(2) << phi << endl;
    }

    return 0;
}
