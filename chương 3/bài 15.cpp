#include <iostream>
using namespace std;

int main(){
    int id;
    double gross, state, federal, income;
    double totalGross=0, totalState=0, totalFederal=0, totalIncome=0;

    while(true){
        cin >> id;
        if(id==0) break;

        do{
            cin >> gross >> state >> federal >> income;
        }while(gross<0 || state<0 || federal<0 || income<0 ||
               state+federal+income > gross);

        totalGross += gross;
        totalState += state;
        totalFederal += federal;
        totalIncome += income;
    }

    cout << "Tong luong: " << totalGross << endl;
    cout << "Thue tieu bang: " << totalState << endl;
    cout << "Thue lien bang: " << totalFederal << endl;
    cout << "Thue thu nhap: " << totalIncome << endl;
    cout << "Luong thuc linh: "
         << totalGross-(totalState+totalFederal+totalIncome);
}
