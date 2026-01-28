#include <iostream>
using namespace std;
int main(){
    int floors; do cin>>floors; while(floors<1);
    int total=0,used=0;
    for(int i=1;i<=floors;i++){
        if(i==13) continue;
        int rooms,occ;
        do cin>>rooms; while(rooms<10);
        cin>>occ;
        total+=rooms; used+=occ;
    }
    cout<<(double)used/total*100<<"%";
}
