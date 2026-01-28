#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int choice;
    double distance, speed;

    cout << "1. Khong khi\n2. Nuoc\n3. Thep\n";
    cin >> choice >> distance;

    if (distance < 0) {
        cout << "Khoang cach khong hop le";
        return 0;
    }

    if (choice == 1) speed = 1100;
    else if (choice == 2) speed = 4900;
    else if (choice == 3) speed = 16400;
    else {
        cout << "Lua chon sai";
        return 0;
    }

    cout << fixed << setprecision(4) << distance / speed;
    return 0;
}
