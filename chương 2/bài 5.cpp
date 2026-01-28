#include <iostream>
using namespace std;

int main() {
    float h, w;
    cin >> h >> w;
    float bmi = w / (h * h);

    if (bmi > 25) cout << "Thua can";
    else if (bmi < 18.5) cout << "Gay";
    else cout << "Binh thuong";
    return 0;
}
