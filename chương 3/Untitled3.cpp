#include <iostream>
#include <string>
using namespace std;
int main(){
	int a=0;
    string matkhau;
    cout << "nhap mat khau ";
    cin >> matkhau;
    while (matkhau!= "toiyeucntt" )  {
    	 cout << " ban da nhap sai  mat khau "<<endl;
    	 cout<<"Moi ban nhap lai mat khau ";
    	 cin >>matkhau;
    	 a++;
    	 if(a==5){
    	 	cout<<"tai khoan cua ban da bi khoa"<<endl;
    	 	break;
		 }
	}
		cout<<"Ban da nhap dung mat khau ";
return 0;
}
//fyj