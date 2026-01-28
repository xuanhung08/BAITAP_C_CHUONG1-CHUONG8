//Viết chương trình sử dụng các vòng lặp lồng nhau để thu thập dữ liệu và tính toán lượng
//mưa trung bình trong một khoảng thời gian hàng năm. Đầu tiên chương trình nên hỏi
//người dùng số năm. Vòng lặp bên ngoài sẽ lặp lại một lần cho mỗi năm. Vòng lặp bên
//trong sẽ lặp lại 12 lần, mỗi tháng một lần. Mỗi lần lặp lại của vòng lặp bên trong sẽ hỏi
//người dùng về lượng mưa trong tháng đó. Sau tất cả các lần lặp, chương trình sẽ hiển
//thị số tháng, tổng lượng mưa và lượng mưa trung bình mỗi tháng trong toàn bộ thời kỳ
//Xác thực đầu vào: Không chấp nhận số năm nhỏ hơn 1. Không chấp nhận số âm cho
//lượng mưa hàng tháng
#include <iostream>
using namespace std;
int main(){
	int sonam;
    double luong_mua,tong_luong_mua;
    int tong_thang;
    do{
    	cout<<"moi ban nhap so nam: ";
    	cin>>sonam;
    	if(sonam<1){
    		cout<<"ban phai nhap nam lon hon 1"<<endl;
    	
		}
	}while(sonam<1);
	for(int nam=1;nam<=sonam;nam++){
		cout<<"nam thu "<<nam<<endl;
		for(int thang=1;thang<=12;thang++)
		do{
			cout<<"nhap so luong mua thang "<<thang<<":";
			cin>>luong_mua;
			if(luong_mua<0){
				cout<<"luong mua khong duoc am "<<endl;
			}
		}while(luong_mua<0);
		tong_luong_mua+=luong_mua;
	}
	tong_thang=sonam*12;
	double trungbinh=tong_luong_mua/tong_thang;
	 cout << "Tong so thang: " << tong_thang << endl;
    cout << "Tong luong mua: " << tong_luong_mua << endl;
    cout << "Luong mua trung binh moi thang: " << trungbinh << endl;
	return 0;
}