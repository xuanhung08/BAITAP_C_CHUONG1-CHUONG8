#include <iostream>
using namespace std;

int main(){
    double rate,balance,deposit,withdraw;
    int months;
    cin>>rate>>balance>>months;

    double totalDep=0,totalWith=0,totalInt=0;
    rate /= 12;

    for(int i=1;i<=months;i++){
        cin>>deposit;
        if(deposit<0) deposit=0;
        balance+=deposit; totalDep+=deposit;

        cin>>withdraw;
        if(withdraw<0) withdraw=0;
        balance-=withdraw; totalWith+=withdraw;

        if(balance<0){
            cout<<"Tai khoan bi dong";
            return 0;
        }

        double interest=balance*rate/100;
        balance+=interest;
        totalInt+=interest;
    }

    cout<<balance<<endl<<totalDep<<endl<<totalWith<<endl<<totalInt;
}
