//Viết chương trình hiển thị bảng nhiệt độ C từ 0 - 20 và độ F tương đương. Biết công
//thức chuyển đổi từ độ C sang độ F như sau:
//	F=9/5*C+32
//Trong đó: F là độ F; C là độ C
#include <iostream>
using namespace std;
int main(){
	double F;
    cout<<"Do C"<<"\t"<<"Do F"<<endl;
    for(int i=1;i<=20;i++){
    F=(double)9/5*i+32;
    	cout<<i<<"C"<<"\t"<<F<<"F"<<endl;
    	
	}
    return 0;

}