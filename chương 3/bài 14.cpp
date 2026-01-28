#include <iostream>
#include <string>
using namespace std;
int main(){
    int n; do cin>>n; while(n<1||n>25);
    string s,first,last;
    cin>>first; last=first;
    for(int i=1;i<n;i++){
        cin>>s;
        if(s<first) first=s;
        if(s>last) last=s;
    }
    cout<<first<<" "<<last;
}
