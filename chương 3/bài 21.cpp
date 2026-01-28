#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
    int num=rand()%100+1, guess, count=0;
    do{
        cin>>guess;
        count++;
    }while(guess!=num);
    cout<<"So lan doan: "<<count;
}
