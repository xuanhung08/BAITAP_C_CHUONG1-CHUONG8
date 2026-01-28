//Quãng đường xe đi được có thể được tính như sau:
//distance = speed * time (khoảng cách = tốc độ * thời gian)
//Ví dụ, nếu một chuyến tàu đi 40 dặm một giờ trong 3 giờ, quãng đường đi được là 120 dặm.
//Viết một chương trình yêu cầu người dùng cho biết tốc độ của một chiếc xe (số dặm
//trên một giờ) và số giờ đã đi. Sau đó, chương trình sẽ sử dụng một vòng lặp để hiển thị
//quãng đường xe đã đi trong mỗi giờ của khoảng thời gian đó. Đây là một ví dụ về đầu
//ra:
//Tốc độ của xe là bao nhiêu dặm trên một giờ? 40
//Xe đã đi được bao nhiêu giờ? 3
//Khoảng cách theo giờ mà xe đã đi
//----------------------------------------------
//1 40
//2 80
//3 120
//Xác thực đầu vào: Không chấp nhận số âm cho tốc độ và không chấp nhận bất kỳ giá
//trị nào nhỏ hơn 1 cho thời gian di chuyển
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double speed;
    int time;

    // Nhập và kiểm tra tốc độ
    do {
        cout << "Toc do cua xe la bao nhieu dam tren mot gio? ";
        cin >> speed;
        if (speed < 0) {
            cout << "Loi: Toc do khong duoc la so am!\n";
        }
    } while (speed < 0);

    // Nhập và kiểm tra thời gian
    do {
        cout << "Xe da di duoc bao nhieu gio? ";
        cin >> time;
        if (time < 1) {
            cout << "Loi: Thoi gian phai lon hon hoac bang 1!\n";
        }
    } while (time < 1);

    // Hiển thị kết quả
    cout << "\nKhoang cach theo gio ma xe da di\n";
    cout << "--------------------------------\n";
    cout << "Gio" << setw(15) << "Quang cach (dam)\n";

    for (int i = 1; i <= time; i++) {
        cout << i << setw(15) << speed * i << endl;
    }

    return 0;
}
