//mang dao nguoc
#include <iostream>
using namespace std;

// Ham dao nguoc mang
int* daoNguocMang(int *a, int n) {
    int *b = new int[n];

    for (int i = 0; i < n; i++) {
        *(b + i) = *(a + n - 1 - i);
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

    int *b = daoNguocMang(a, n);

    cout << "Mang sau khi dao nguoc: ";
    for (int i = 0; i < n; i++) {
        cout << *(b + i) << " ";
    }

    delete[] a;
    delete[] b;
    return 0;
}
