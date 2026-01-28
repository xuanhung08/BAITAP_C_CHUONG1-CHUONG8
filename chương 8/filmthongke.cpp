#include <iostream>
using namespace std;


int phanBo(int *p, int n) {
int maxCount = 1, mode = -1;
for (int i = 0; i < n; i++) {
int dem = 1;
for (int j = i+1; j < n; j++)
if (*(p+i) == *(p+j)) dem++;
if (dem > maxCount) {
maxCount = dem;
mode = *(p+i);
}
}
return mode;
}


double trungVi(int *p, int n) {
if (n % 2 != 0) return *(p + n/2);
return (*(p + n/2 - 1) + *(p + n/2)) / 2.0;
}


int main() {
int n;
cout << "So sinh vien: "; cin >> n;
int *phim = new int[n];


for (int i = 0; i < n; i++) {
do {
cout << "So phim SV " << i+1 << ": ";
cin >> *(phim+i);
} while (*(phim+i) < 0);
}


// sap xep
for (int i = 0; i < n-1; i++)
for (int j = i+1; j < n; j++)
if (*(phim+i) > *(phim+j)) swap(*(phim+i), *(phim+j));


double tb = 0;
for (int i = 0; i < n; i++) tb += *(phim+i);
tb /= n;


cout << "Trung binh: " << tb << endl;
cout << "Trung vi: " << trungVi(phim, n) << endl;
cout << "Phan bo: " << phanBo(phim, n);


delete[] phim;
return 0;
}