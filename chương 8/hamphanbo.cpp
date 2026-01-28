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


int main() {
int a[6] = {1,2,2,3,4,2};
cout << "Phan bo: " << phanBo(a, 6);
return 0;
}