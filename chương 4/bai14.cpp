//Một giáo viên đã yêu cầu tất cả học sinh của mình xếp hàng theo tên của họ. Ví dụ,
//trong một lớp học, Amy sẽ đứng đầu hàng, và Yolanda sẽ đứng cuối. Viết chương trình
//nhắc người dùng nhập số lượng học sinh trong lớp, sau đó lặp lại để đọc (nhập) tên tên
//từng học sinh. Khi tất cả các tên đã được đọc, nó sẽ báo cáo học sinh nào sẽ ở đầu hàng
//và học sinh nào sẽ ở cuối hàng. Giả sử rằng không có hai học sinh nào trùng tên.
//Xác thực đầu vào: Không chấp nhận số lượng học sinh nhỏ hơn 1 hoặc lớn hơn 25
#include <iostream>
#include <string>
using namespace std;
int main(){
	int sl;
	string ten,tendau,tencuoi;
	do{
		cout<<"so luong hoc sinh: ";
		cin>>sl;
		if(sl<1&&sl>25){
			cout<<"sl khong nho hon 1 hoac lon hon 25\n";
		}
		tendau=tencuoi=ten;
	}while(sl<1&&sl>25);
	for(int i=2;i<=sl;i++){
		cout<<"nhap ten hoc sinh so "<<i;
		cin>>ten;
	if (ten < tendau)
            tendau = ten;
        if (ten > tencuoi)
            tencuoi = ten;
	}
	cout<<"ten dau tien la:"<<tendau;
	cout<<"ten cuoi cung la:"<<tencuoi;
}