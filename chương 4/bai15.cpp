//Viết chương trình hiển thị báo cáo lương hàng tuần. Một vòng lặp trong chương trình
//sẽ yêu cầu người dùng cung cấp mã số nhân viên, tổng lương, thuế tiểu bang, thuế liên
//bang và thuế thu nhập. Vòng lặp sẽ kết thúc khi nhập mã số nhân viên là 0. Sau khi dữ
//liệu được nhập, chương trình sẽ hiển thị tổng số tiền lương, thuế tiểu bang, thuế liên
//bang, thuế thu nhập và thanh toán ròng.
//Xác thực đầu vào: Không chấp nhận số âm cho bất kỳ mục nào đã nhập. Không chấp
//nhận các giá trị khấu trừ của tiểu bang, liên bang hoặc thuế thu nhập lớn hơn tổng lương.
//Nếu tổng thuế tiểu bang + thuế liên bang + thuế thu nhập cho bất kỳ nhân viên nào lớn
//hơn tổng lương, hãy in thông báo lỗi và yêu cầu người dùng nhập lại dữ liệu cho nhân
//viên đó
#include <iostream>
using namespace std;

int main(){
    int ma_nv;
    double 	tongluong,thuetb,thuelb,thuetn;
   while(true){
   	cout<<"nhap ma nv: ";
   	cin>>ma_nv;
   	if(ma_nv==0){
	   break;
	   }
	   double luong,tb,lb,tn;
   	while(true){
   		cout<<"nhap luong nv: ";
   		cin>>luong;
   		cout<<"nhap thue tb: ";
   		cin>>tb;
   		cout<<"nhap thue lb: ";
   		cin>>lb;
   		cout<<"nhap thue tn: ";
   		cin>>tn;
   		if(tb<0||lb<0||tn<0){
   			cout<<"tien khong the am";
   			continue;
		   }
   		if(tb>luong||lb>luong||tn>luong){
   			cout<<"tien khong the lon hon luong.";
   			continue;
		   }
   		if(tb+lb+tn>luong){
   			cout<<"tong thue khong the lon hon luong.";
   			continue;
		   }
		   break;
	   }
	   tongluong+=luong;
	   thuetb+=tb;
	   thuelb+=lb;
	   thuetn+=tn;
   }
  double tongthue=thuetb+thuelb+thuetn;
  double thunhaprong=tongluong-tongthue;
    cout << "\n===== BAO CAO LUONG HANG TUAN =====\n";
    cout << "Tong luong: " << tongluong << endl;
    cout << "Thue tieu bang: " << thuetb << endl;
    cout << "Thue lien bang: " << thuelb << endl;
    cout << "Thue thu nhap: " << thuetn<< endl;
    cout << "Thanh toan rong: " << thunhaprong << endl;
   
}