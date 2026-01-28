#include <iostream>
using namespace std;

int main() {
    double totalRevenue = 8.6e6; // 8.6 tri?u
    double eastCoastPercent = 0.58;
    double eastCoastSales = totalRevenue * eastCoastPercent;

    cout << "Doanh thu phong East Coast: " << eastCoastSales << " USD";
    return 0;
}
