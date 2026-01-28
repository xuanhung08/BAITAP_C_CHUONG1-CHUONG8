//Viết chương trình tính tỷ lệ % sử dụng phòng trong khách sạn. Chương trình bắt đầu
//bằng cách hỏi người dùng xem khách sạn có bao nhiêu tầng. Sau đó, một vòng lặp sẽ
//lặp lại một lần cho mỗi tầng. Trong mỗi lần lặp, sẽ hỏi người dùng về số lượng phòng
//chương trình sẽ hiển thị khách sạn có bao nhiêu phòng, bao nhiêu phòng trong số đó
//trong tầng và bao nhiêu phòng trong số đó được sử dụng. Sau tất cả các lần lặp lại,
//đang được sử dụng, bao nhiêu phòng chưa sử dụng và tỷ lệ phòng có người. Tỷ lệ phần
//trăm có thể được tính bằng cách chia số phòng sử dụng cho tổng số phòng.
//Theo truyền thống, hầu hết các khách sạn không có tầng mười ba. Vòng lặp trong
//chương trình này nên bỏ qua lần lặp thứ mười ba.
//Xác thực đầu vào: Không chấp nhận giá trị số tầng nhỏ hơn 1. Không chấp nhận số
//lượng phòng ít hơn 10 trên một tầng.
#include <iostream>
using namespace std;

int main() {
    double tang , phong,tang_lap,phong_sd,tong_phong,tong_phong_sd;
    do{
    	cout<<"moi nhap so tang: ";
    	cin>>tang;
    	if(tang<1){
    		cout<<"so tang phai lon hon hoac bang 1"<<endl;
		}
		
	}while(tang<1);
	for(int tang_lap=1;tang_lap<=tang;tang_lap++){
    if(tang_lap==13){
	continue;
    }
	do{
		cout<<"nhap so phong tang "<<tang_lap<<": ";
		cin>>phong;
	tong_phong+=phong;
		
		if(phong<10){
			cout<<"so luong phong khong nho hon 10"<<endl;
		}

		cout<<"so phong duoc su dung : ";
		cin>>phong_sd;
		tong_phong_sd+=phong_sd;
	}while(phong<10);}
	cout<<"so phong chua duoc dung la: "<<(tong_phong-tong_phong_sd)<<endl;
	double tile=(tong_phong_sd/tong_phong)*100;
	cout<<"ti le phong co nguoi la: "<<tile<<"%";
	return 0;
}