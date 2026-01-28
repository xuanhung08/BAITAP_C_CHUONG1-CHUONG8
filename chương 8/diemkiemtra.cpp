#include <iostream>
using namespace std;


void sapXep(int *p, int n) {
for (int i = 0; i < n-1; i++)
for (int j = i+1; j < n; j++)
if (*(p+i) > *(p+j)) swap(*(p+i), *(p+j));
}


double trungBinh(int *p, int n) {
int tong = 0;
for (int i = 0; i < n; i++) tong += *(p+i);
return (double)tong / n;
}


int main() {
int n;
cout << "Nhap so diem: ";
cin >> n;


int *diem = new int[n];


for (int i = 0; i < n; i++) {
do {
cout << "Diem " << i+1 << ": ";
cin >> *(diem+i);
} while (*(diem+i) < 0);
}


sapXep(diem, n);


cout << "Danh sach diem: ";
for (int i = 0; i < n; i++) cout << *(diem+i) << " ";


cout << "\nTrung binh: " << trungBinh(diem, n);


delete[] diem;
return 0;
}