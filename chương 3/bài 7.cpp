#include <iostream>
using namespace std;
int main(){
    int days; do cin>>days; while(days<1);
    double pay=0.01,total=0;
    for(int i=1;i<=days;i++){
        total+=pay;
        pay*=2;
    }
    cout<<total;
}
