v#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) cout << 0;
    else if (n == 1) cout << 5;
    else if (n == 2) cout << 15;
    else if (n == 3) cout << 30;
    else cout << 60;
    return 0;
}
