#include <iostream>
using namespace std;

int main() {
    long s;
    cin >> s;

    int day = s / 86400;
    s %= 86400;
    int hour = s / 3600;
    s %= 3600;
    int min = s / 60;
    int sec = s % 60;

    if (day) cout << day << " ngay ";
    if (hour) cout << hour << " gio ";
    if (min) cout << min << " phut ";
    if (sec) cout << sec << " giay ";
    return 0;
}
