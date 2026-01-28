#include <iostream>
using namespace std;


double trungBinhBoThapNhat(int *p, int n) {
int tong = 0;
for (int i = 1; i < n; i++) tong += *(p+i);
return (double)tong / (n-1);
}


int main() {
int n = 5;
int *diem = new int[n]{4, 6, 8, 9, 10};


cout << "Trung binh (bo diem thap nhat): "
<< trungBinhBoThapNhat(diem, n);


delete[] diem;
return 0;
}