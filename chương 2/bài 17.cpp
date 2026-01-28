#include <iostream>
using namespace std;

int main() {
    string n1, n2, n3;
    double h1, h2, h3;

    cin >> n1 >> h1 >> n2 >> h2 >> n3 >> h3;

    if (h1 < 2 || h1 > 5 || h2 < 2 || h2 > 5 || h3 < 2 || h3 > 5) {
        cout << "Chieu cao khong hop le";
        return 0;
    }

    if (h1 >= h2 && h1 >= h3) {
        cout << n1 << " " << h1 << endl;
        cout << ((h2 >= h3) ? n2 + " " + to_string(h2) : n3 + " " + to_string(h3)) << endl;
        cout << ((h2 >= h3) ? n3 + " " + to_string(h3) : n2 + " " + to_string(h2));
    }
    else if (h2 >= h1 && h2 >= h3) {
        cout << n2 << " " << h2 << endl;
        cout << ((h1 >= h3) ? n1 + " " + to_string(h1) : n3 + " " + to_string(h3)) << endl;
        cout << ((h1 >= h3) ? n3 + " " + to_string(h3) : n1 + " " + to_string(h1));
    }
    else {
        cout << n3 << " " << h3 << endl;
        cout << ((h1 >= h2) ? n1 + " " + to_string(h1) : n2 + " " + to_string(h2)) << endl;
        cout << ((h1 >= h2) ? n2 + " " + to_string(h2) : n1 + " " + to_string(h1));
    }
    return 0;
}
s