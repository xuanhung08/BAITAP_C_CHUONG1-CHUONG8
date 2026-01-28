#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ifstream file("Steps.txt");
    int days[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    int step,sum=0,idx=0;

    for(int m=0;m<12;m++){
        sum=0;
        for(int d=0;d<days[m];d++){
            file>>step;
            sum+=step;
        }
        cout<<"Thang "<<m+1<<": "<<sum/days[m]<<endl;
    }
}
