//mang mơ rong
#include <iostream>
using namespace std;

// Ham mo rong mang
int* moRongMang(int *a, int n) {
    int *b = new int[n * 2];

    for (int i = 0; i < n * 2; i++) {
        if (i < n)
            *(b + i) = *(a + i);
        else
            *(b + i) = 0;
    }

    return b;
}

int main() {
    int n;
    cout << "Nhap so phan tu: ";
    cin >> n;

    int *a = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> *(a + i);
    }

    int *b = moRongMang(a, n);

    cout << "Mang sau khi mo rong: ";
    for (int i = 0; i < n * 2; i++) {
        cout << *(b + i) << " ";
    }

    delete[] a;
    delete[] b;
    return 0;
}
