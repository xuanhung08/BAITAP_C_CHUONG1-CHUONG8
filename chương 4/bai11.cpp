//Viết chương trình dự đoán số lượng sinh vật trong một quần thể. Chương trình phải hỏi
//người dùng về số lượng sinh vật ban đầu, mức tăng trung bình hàng ngày của quần thể
//(theo phần trăm) và số ngày chúng sẽ nhân lên. Một vòng lặp sẽ hiển thị số lượng sinh
//vật cho mỗi ngày.
//Xác thực đầu vào:
//− Không chấp nhận số lượng ban đầu một số nhỏ hơn 2.
//− Không chấp nhận mức tăng trung bình âm.
//− Không chấp nhận số ngày chúng sẽ nhân lên nhỏ hơn 1
#include <iostream>
using namespace std;
int main(){
	int sl_sv_bandau,songay;
	double muc_tang,slsv;
	do{
		cout<<"moi ban nhap so luong ban dau: ";
		cin>>sl_sv_bandau;
		if(sl_sv_bandau<2){
			cout<<"sl sv khong nho hon 2"<<endl;
			
		}
	}while(sl_sv_bandau<2);
	do{
		cout<<"nhap muc tang tb cua sv theo %";
		cin>>muc_tang;
		if(muc_tang<0){
			cout<<"muc tang khong am:"<<endl;
		}
	}while(muc_tang<0);
	do{
		cout<<"nhap so ngay tang:";
		cin>>songay;
		if(songay<1){
			cout<<"so ngay tang khong nho hon 1"<<endl;
		}
	}while(songay<1);
	slsv=sl_sv_bandau;
	cout << "\nNgay\tSo luong sinh vat\n";
    cout << "---------------------------\n";
	for(int ngaytang=1;ngaytang<=songay;ngaytang++){
		cout<<ngaytang<<"\t"<<slsv<<endl;
		slsv+=slsv*muc_tang/100;
	}
	return 0;
	
	}