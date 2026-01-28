#include <iostream>
using namespace std;

int main() {
    double time;
    int minutes;
    cin >> time >> minutes;

    int h = (int)time;
    int m = (time - h) * 100;

    if (h > 23 || m > 59 || minutes < 0) {
        cout << "Thoi gian khong hop le";
        return 0;
    }

    double rate;
    if (time < 7.00) rate = 0.05;
    else if (time <= 19.00) rate = 0.45;
    else rate = 0.20;

    cout << "Cuoc phi: " << rate * minutes;
    return 0;
}
