#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int a = rand()%50, b = rand()%50, ans;
    cout << a << " + " << b << " = ";
    cin >> ans;

    if (ans == a + b) cout << "Dung";
    else cout << "Sai, dap an = " << a + b;
    return 0;
}
