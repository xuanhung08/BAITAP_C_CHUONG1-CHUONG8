#include <iostream>
using namespace std;
int main(){
    int x,max=-1e9,min=1e9;
    while(cin>>x && x!=-99){
        if(x>max) max=x;
        if(x<min) min=x;
    }
    cout<<max<<" "<<min;
}
