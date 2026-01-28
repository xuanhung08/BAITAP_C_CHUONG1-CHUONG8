#include <iostream>
using namespace std;

int main() {
    double height = 6.0;
    double length = 100.0;
    double coverage = 340.0;

    double area = height * length;
    double totalArea = area * 2; // 2 lop son
    double gallonsNeeded = totalArea / coverage;

    cout << "So gallon son can thiet (xap xi): "
         << gallonsNeeded << endl;

    return 0;
}
