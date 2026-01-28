#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;

    if ((a=="red" && b=="blue") || (a=="blue" && b=="red"))
        cout << "purple";
    else if ((a=="red" && b=="yellow") || (a=="yellow" && b=="red"))
        cout << "orange";
    else if ((a=="blue" && b=="yellow") || (a=="yellow" && b=="blue"))
        cout << "green";
    else
        cout << "Loi";
    return 0;
}
