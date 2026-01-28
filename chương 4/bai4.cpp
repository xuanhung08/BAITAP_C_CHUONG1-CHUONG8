//Chạy trên một máy chạy bộ cụ thể, bạn đốt cháy 3,6 calo mỗi phút. Viết chương trình sử
//dụng vòng lặp để hiển thị số calo đã đốt cháy sau 5, 10, 15, 20, 25 và 30 phút.
#include <iostream>
using namespace std;

int main() {
    double calo_tieuthu;
    for(int phut=0;phut<=30;phut+=5){
    	calo_tieuthu=phut*3.6;
    	cout<<"calo da dot chay sau "<< phut<<" phut " <<" la :"<< calo_tieuthu<<"calo" <<endl;
	}
return 0;
}