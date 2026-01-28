//LỚN HƠN N (BẮT BUỘC – HÀM)
#include <iostream>
using namespace std;

void lonHonN(int a[], int size, int n) {
    for (int i = 0; i < size; i++)
        if (a[i] > n)
            cout << a[i] << " ";
}

int main() {
    int a[5] = {1, 5, 8, 2, 9};
    int n;
    cout << "Nhap n: ";
    cin >> n;

    lonHonN(a, 5, n);
    return 0;
}
