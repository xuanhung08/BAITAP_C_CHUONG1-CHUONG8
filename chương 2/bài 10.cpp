#include <iostream>
using namespace std;

int main() {
    int m, y;
    cin >> m >> y;

    bool leap = (y%400==0 || (y%4==0 && y%100!=0));

    switch(m) {
        case 2: cout << (leap ? 29 : 28); break;
        case 4: case 6: case 9: case 11: cout << 30; break;
        default: cout << 31;
    }
    return 0;
}
