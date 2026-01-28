#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    ifstream file("lineUp.txt");
    string name,first,last;
    file>>first; last=first;

    while(file>>name){
        if(name<first) first=name;
        if(name>last) last=name;
    }
    cout<<first<<endl<<last;
}
