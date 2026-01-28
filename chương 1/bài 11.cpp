#include <iostream>
using namespace std;

int main() {
    double tank = 20;
    double cityMPG = 23.5;
    double highwayMPG = 28.9;

    cout << "Trong thanh pho: " << tank * cityMPG << " dam" << endl;
    cout << "Tren cao toc: " << tank * highwayMPG << " dam" << endl;

    return 0;
}
