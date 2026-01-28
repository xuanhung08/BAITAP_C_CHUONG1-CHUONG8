#include <iostream>
using namespace std;

int main() {
    double w;
    cin >> w;

    if (w >= 1e-2) cout << "Song radio";
    else if (w >= 1e-3) cout << "Song vi ba";
    else if (w >= 7e-7) cout << "Song hong ngoai";
    else if (w >= 4e-7) cout << "Anh sang";
    else if (w >= 1e-8) cout << "Tu ngoai";
    else if (w >= 1e-11) cout << "Tia X";
    else cout << "Tia Gamma";
    return 0;
}
s