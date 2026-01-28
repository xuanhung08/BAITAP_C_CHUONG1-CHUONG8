//XỔ SỐ – TÌM KIẾM NHỊ PHÂN
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a[] = {13579,26791,26792,33445,55555,
               62483,77777,79422,85647,93121};
    sort(a, a + 10);

    int x;
    cin >> x;

    int l = 0, r = 9;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) {
            cout << "Trung thuong\n";
            return 0;
        }
        if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    cout << "Khong trung\n";
}
