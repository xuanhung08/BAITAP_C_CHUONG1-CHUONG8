#include <iostream>
using namespace std;

int main() {
    int choice;
    double time, speed;

    cin >> choice >> time;

    if (time < 0 || time > 30) {
        cout << "Thoi gian khong hop le";
        return 0;
    }

    if (choice == 1) speed = 258;
    else if (choice == 2) speed = 331.5;
    else if (choice == 3) speed = 972.2;
    else if (choice == 4) speed = 1270;
    else {
        cout << "Lua chon sai";
        return 0;
    }

    cout << "Khoang cach: " << speed * time;
    return 0;
}
