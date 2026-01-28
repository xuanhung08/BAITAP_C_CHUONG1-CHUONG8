#include <iostream>
using namespace std;

int main() {
    double newYork = 85.0;
    double denver = 88.0;
    double phoenix = 106.0;

    double increaseRate = 0.02;

    newYork = newYork * (1 + increaseRate);
    denver = denver * (1 + increaseRate);
    phoenix = phoenix * (1 + increaseRate);

    cout << "Nhiet do moi thang 7:" << endl;
    cout << "New York: " << newYork << " F" << endl;
    cout << "Denver: " << denver << " F" << endl;
    cout << "Phoenix: " << phoenix << " F" << endl;

    return 0;
}
