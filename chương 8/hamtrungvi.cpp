#include <iostream>
using namespace std;


double trungVi(int *p, int n) {
if (n % 2 != 0) return *(p + n/2);
return (*(p + n/2 - 1) + *(p + n/2)) / 2.0;
}


int main() {
int a[4] = {2,4,6,8};
cout << "Trung vi: " << trungVi(a, 4);
return 0;
}