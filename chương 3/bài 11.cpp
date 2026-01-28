#include <iostream>
using namespace std;
int main(){
    int pop,days; double rate;
    do cin>>pop; while(pop<2);
    do cin>>rate; while(rate<0);
    do cin>>days; while(days<1);
    for(int i=1;i<=days;i++){
        pop+=pop*rate/100;
        cout<<pop<<endl;
    }
}
