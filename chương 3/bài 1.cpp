#include <iostream>
using namespace std;
int main(){
    int n; long long sum=0;
    do{ cin>>n; }while(n<=0);
    for(int i=1;i<=n;i++) sum+=i;
    cout<<sum;
}
