//di chuyen phan tu
#include <iostream>
using namespace std;

// Ham dich chuyen mang
int* dichChuyenMang(int *a, int n) {
    int *b = new int[n + 1];

    // Phan tu dau tien bang 0
    *b = 0;

    // Dich cac phan tu sang phai
    for (int i = 0; i < n; i++) {
        *(b + i + 1) = *(a + i);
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

    int *b = dichChuyenMang(a, n);

    cout << "Mang sau khi dich chuyen: ";
    for (int i = 0; i < n + 1; i++) {
        cout << *(b + i) << " ";
    }

    delete[] a;
    delete[] b;
    return 0;
}
