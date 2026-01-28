//SỬA ĐỔI VECTOR (PIN)
#include <iostream>
#include <vector>
using namespace std;

bool testPIN(vector<int> pin, vector<int> correctPIN) {
    return pin == correctPIN;
}

int main() {
    vector<int> pin1 = {1,2,3,4};
    vector<int> pin2 = {1,2,3,5};
    vector<int> pin3 = {1,2,3,4};
    vector<int> realPIN = {1,2,3,4};

    cout << "PIN 1: " << (testPIN(pin1, realPIN) ? "Dung\n" : "Sai\n");
    cout << "PIN 2: " << (testPIN(pin2, realPIN) ? "Dung\n" : "Sai\n");
    cout << "PIN 3: " << (testPIN(pin3, realPIN) ? "Dung\n" : "Sai\n");

    return 0;
}
