//Viết chương trình tính số dư của tài khoản tiết kiệm tại thời điểm cuối kỳ. Chương trình
//sẽ hỏi người dùng về lãi suất hàng năm, số dư ban đầu và số tháng đã trôi qua kể từ khi
//tài khoản được thành lập. Sau đó, một vòng lặp sẽ lặp lại mỗi tháng một lần, thực hiện
//như sau:
//A. Hỏi người dùng số tiền gửi vào tài khoản trong tháng. (Không chấp nhận số âm.)
//Số tiền này phải được cộng vào số dư.
//B. Hỏi người dùng số tiền rút từ tài khoản trong tháng. (Không chấp nhận số âm.)
//Số tiền này phải được trừ vào số dư.
//C. Tính tiền lãi hàng tháng. Lãi suất hàng tháng là lãi suất hàng năm chia cho 12.
//Nhân lãi suất hàng tháng với số dư, và cộng kết quả với số dư.
//Sau lần lặp cuối cùng, chương trình sẽ hiển thị số dư cuối kỳ, tổng số tiền gửi, tổng số
//tiền rút và tổng tiền lãi thu được.
//Chú ý: Nếu số dư âm được tính tại bất kỳ thời điểm nào, một thông báo sẽ hiển thị cho
//biết tài khoản đã bị đóng và vòng lặp sẽ kết thúc
#include <iostream>
using namespace std;
int main(){
	int so_thang;
	double laixuat,laixuat_thang,sodu_bd,tiengui,tienrut,tienlai,sodu_moi;
	cout<<"nhap lai xuat hang nam: ";
	cin>>laixuat;
	cout<<"nhap so du ban dau: ";
	cin>>sodu_bd;
	cout<<"nhap so thang tu ngay mo the: ";
	cin>>so_thang;
	for(int i=1;i<=so_thang;i++){
		do {cout<<"so tien gui vao thang "<<i<<" la: ";
		cin>>tiengui;
		sodu_bd+=tiengui;
		cout<<"so tien rut thang "<<i<<" la: ";
		cin>>tienrut;
		sodu_bd-=tienrut;
		if(tiengui<0||tienrut<0){
			cout<<"so tien khong duoc am, vui long nhap lai"<<endl;
			
		}
		}while(tiengui<0||tienrut<0);
	}
	laixuat_thang=laixuat/12;
	tienlai=laixuat_thang*sodu_bd*so_thang;
	sodu_moi=tienlai+sodu_bd;
	
	cout<<laixuat_thang<<endl;
	cout<<tienlai<<endl;
	cout<<sodu_moi<<endl;
	
}