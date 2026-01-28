//BÀI 1. Cấp phát mảng động
#include <iostream>
using namespace std;


int* capPhat(int n) {
if (n <= 0) return nullptr;
int *p = new int[n];
for (int i = 0; i < n; i++) *(p + i) = 0;
return p;
}


int main() {
int n;
cout << "Nhap so phan tu: ";
cin >> n;


int *a = capPhat(n);


for (int i = 0; i < n; i++) cout << *(a+i) << " ";


delete[] a;
return 0;
}