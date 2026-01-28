//Viết chương trình yêu cầu người dùng nhập một giá trị nguyên dương. Chương trình
//nên sử dụng một vòng lặp để lấy tổng của tất cả các số nguyên từ 1 đến số được nhập.
//Ví dụ, nếu người dùng nhập 50, vòng lặp sẽ tìm tổng của 1, 2, 3, 4 ,. . ., 50. Biến đầu
//vào: Không chấp nhận số âm.
#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;

    // Nhập số nguyên dương
    do {
        cout << "Nhap mot so nguyen duong: ";
        cin >> n;
        if (n <= 0) {
            cout << "Gia tri khong hop le. Vui long nhap so nguyen duong!\n";
        }
    } while (n <= 0);

    // Tính tổng từ 1 đến n
    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    cout << "Tong cac so tu 1 den " << n << " la: " << sum << endl;

    return 0;
}