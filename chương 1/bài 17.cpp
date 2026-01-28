#include <iostream>
using namespace std;

int main() {
    int shares = 750;
    double pricePerShare = 35.00;
    double commissionRate = 0.02;

    double stockCost = shares * pricePerShare;
    double commission = stockCost * commissionRate;
    double totalPaid = stockCost + commission;

    cout << "Tien mua co phieu: " << stockCost << " USD" << endl;
    cout << "Tien hoa hong: " << commission << " USD" << endl;
    cout << "Tong tien thanh toan: " << totalPaid << " USD" << endl;

    return 0;
}
