#include <iostream>
using namespace std;

int main() {
    float d1, r1, d2, r2;
    cin >> d1 >> r1 >> d2 >> r2;

    float s1 = d1 * r1;
    float s2 = d2 * r2;

    if (s1 > s2) cout << "Hinh 1 lon hon";
    else if (s1 < s2) cout << "Hinh 2 lon hon";
    else cout << "Hai hinh bang nhau";
    return 0;
}
