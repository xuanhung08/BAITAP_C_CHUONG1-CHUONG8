#include <iostream>
using namespace std;

int main() {
    string n1, n2, n3;
    double t1, t2, t3;

    cin >> n1 >> t1 >> n2 >> t2 >> n3 >> t3;

    if (t1 < 0 || t2 < 0 || t3 < 0) {
        cout << "Thoi gian khong hop le";
        return 0;
    }

    if (t1 <= t2 && t1 <= t3) {
        cout << "Nhat: " << n1 << endl;
        cout << ((t2 <= t3) ? "Nhi: " + n2 + "\nBa: " + n3
                            : "Nhi: " + n3 + "\nBa: " + n2);
    }
    else if (t2 <= t1 && t2 <= t3) {
        cout << "Nhat: " << n2 << endl;
        cout << ((t1 <= t3) ? "Nhi: " + n1 + "\nBa: " + n3
                            : "Nhi: " + n3 + "\nBa: " + n1);
    }
    else {
        cout << "Nhat: " << n3 << endl;
        cout << ((t1 <= t2) ? "Nhi: " + n1 + "\nBa: " + n2
                            : "Nhi: " + n2 + "\nBa: " + n1);
    }
    return 0;
}
