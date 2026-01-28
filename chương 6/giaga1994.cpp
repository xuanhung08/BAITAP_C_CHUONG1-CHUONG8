//gia ga 1994
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("1994_Weekly_Gas_Average.txt");
    double gas[52];

    for (int i = 0; i < 52; i++)
        file >> gas[i];

    double min = gas[0], max = gas[0];
    int minWeek = 0, maxWeek = 0;

    for (int i = 1; i < 52; i++) {
        if (gas[i] < min) { min = gas[i]; minWeek = i; }
        if (gas[i] > max) { max = gas[i]; maxWeek = i; }
    }

    cout << "Gia thap nhat: " << min << " (Tuan " << minWeek+1 << ")\n";
    cout << "Gia cao nhat: " << max << " (Tuan " << maxWeek+1 << ")\n";

    return 0;
}
