#include <iostream>
using namespace std;

int main() {
    int cent, nickel, dime, quarter;
    cin >> cent >> nickel >> dime >> quarter;

    int total = cent + nickel*5 + dime*10 + quarter*25;

    if (total == 100) cout << "Thang";
    else if (total > 100) cout << "Lon hon 1 do";
    else cout << "Nho hon 1 do";
    return 0;
}
