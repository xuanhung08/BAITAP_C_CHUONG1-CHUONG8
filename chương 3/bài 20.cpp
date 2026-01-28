#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
    int num=rand()%100+1, guess;
    do{
        cin>>guess;
        if(guess>num) cout<<"Rat cao\n";
        else if(guess<num) cout<<"Rat thap\n";
    }while(guess!=num);
}
