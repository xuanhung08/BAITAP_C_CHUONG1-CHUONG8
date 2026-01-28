#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ifstream file("random.txt");
    int x,count=0;
    long long sum=0;

    while(file>>x){
        sum+=x;
        count++;
    }
    cout<<count<<endl<<sum<<endl<<(double)sum/count;
}
