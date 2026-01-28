#include <iostream>
using namespace std;
int main(){
    int years; do cin>>years; while(years<1);
    double rain,sum=0;
    for(int y=0;y<years;y++)
        for(int m=0;m<12;m++){
            do cin>>rain; while(rain<0);
            sum+=rain;
        }
    cout<<sum/(years*12);
}
