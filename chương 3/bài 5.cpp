#include <iostream>
using namespace std;
int main(){
    double fee=2500;
    for(int i=1;i<=6;i++){
        fee*=1.04;
        cout<<"Nam "<<i<<": "<<fee<<endl;
    }
}
