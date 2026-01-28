#include <iostream>
using namespace std;
int main(){
	int a = 5 , b = 4 ;
	int chon ;
	cout << "a = " << a <<" ,b = " << b<< endl;
	cout << "munu nbha hang :" << endl;
	cout << "1. CA " << endl;
	cout << "2. GA " << endl;
	cout << "3. BO " << endl;
	cout << "4. PIA " << endl;
	
	do{
		cin >> chon ;
		switch (chon)
		{
		 case 1 : cout <<"A + B = "<< a+b << endl ;
		 break;
		 case 2 : cout << "A - B = "<< a-b << endl ;
		 break;
		 case 3 : cout << "A * B = "<< a*b << endl ;
		 break;
		default : cout << "ban chon sai chon lai hoa chon 4 de thoat"<<endl;
		}
		
	}while (chon!= 4 );
	return 0;
}