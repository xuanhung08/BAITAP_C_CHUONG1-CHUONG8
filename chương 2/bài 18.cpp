#include <iostream>
using namespace std;

int main() {
    double calories, fat;
    cin >> calories >> fat;

    if (calories < 0 || fat < 0 || fat * 9 > calories) {
        cout << "Du lieu khong hop le";
        return 0;
    }

    double percent = (fat * 9) / calories * 100;
    cout << "Phan tram calo tu chat beo: " << percent << "%\n";

    if (percent < 30) cout << "Thuc pham it chat beo";
    return 0;
}
s