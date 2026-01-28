#include <iostream>
using namespace std;

int main(){
    int sales;
    cout<<"SALES BAR CHART\n";
    for(int i=1;i<=5;i++){
        cin>>sales;
        cout<<"Cua hang "<<i<<": ";
        for(int j=0;j<sales/100;j++)
            cout<<"*";
        cout<<endl;
    }
}
