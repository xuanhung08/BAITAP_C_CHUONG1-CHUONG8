//xu ly ham hai chieu 
#include <iostream>
using namespace std;

int getTotal(int a[3][3]) {
    int sum = 0;
    for (int i=0;i<3;i++)
        for (int j=0;j<3;j++)
            sum += a[i][j];
    return sum;
}

int getRowTotal(int a[3][3], int row) {
    int sum = 0;
    for (int j=0;j<3;j++)
        sum += a[row][j];
    return sum;
}

int main() {
    int a[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    cout << "Tong mang: " << getTotal(a) << endl;
    cout << "Tong hang 1: " << getRowTotal(a, 1) << endl;

    return 0;
}
