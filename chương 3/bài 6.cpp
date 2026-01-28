#include <iostream>
using namespace std;
int main(){
    int speed,time;
    do cin>>speed; while(speed<0);
    do cin>>time; while(time<1);
    for(int i=1;i<=time;i++)
        cout<<i<<" "<<i*speed<<endl;
}
