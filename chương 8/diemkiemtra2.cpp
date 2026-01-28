#include <iostream>
#include <string>
using namespace std;


void sapXep(string *ten, int *diem, int n) {
for (int i = 0; i < n-1; i++)
for (int j = i+1; j < n; j++)
if (*(diem+i) > *(diem+j)) {
swap(*(diem+i), *(diem+j));
swap(*(ten+i), *(ten+j));
}
}


int main() {
int n;
cout << "So sinh vien: "; cin >> n;


string *ten = new string[n];
int *diem = new int[n];


for (int i = 0; i < n; i++) {
cout << "Ten: "; cin >> *(ten+i);
cout << "Diem: "; cin >> *(diem+i);
}


sapXep(ten, diem, n);


for (int i = 0; i < n; i++)
cout << *(ten+i) << " - " << *(diem+i) << endl;


delete[] ten;
delete[] diem;
return 0;
}