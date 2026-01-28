#include <iostream>
using namespace std;

int main() {
    float m;
    cin >> m;
    float w = m * 9.8;

    cout << "Trong luong: " << w << endl;
    if (w > 100) cout << "Vat qua nang";
    else if (w < 10) cout << "Vat qua nhe";
    return 0;
}
