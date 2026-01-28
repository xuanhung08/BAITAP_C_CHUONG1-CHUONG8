//. XÁC THỰC TÀI KHOẢN (SELECTION SORT + BINARY SEARCH)
#include <iostream>
using namespace std;

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        swap(a[i], a[min]);
    }
}

bool binarySearch(int a[], int n, int x) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) return true;
        if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    return false;
}

int main() {
    int acc[] = {5658845,4520125,7895122,8777541,8451277,
                 1302850,8080152,4562555,5552012,5050552,
                 7825877,1250255,1005231,6545231,3852085,
                 7576651,7881200,4581002};
    int n = 18;

    selectionSort(acc, n);

    int x;
    cin >> x;
    cout << (binarySearch(acc, n, x) ? "Hop le\n" : "Khong hop le\n");
}
