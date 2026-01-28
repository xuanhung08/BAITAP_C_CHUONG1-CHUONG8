#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ifstream file("People.txt");
    int year=1900,pop;

    cout<<"TANG TRUONG DAN SO PRAIRIEVILLE\n";
    while(file>>pop){
        cout<<year<<" ";
        for(int i=0;i<pop/1000;i++)
            cout<<"*";
        cout<<endl;
        year+=20;
    }
    file.close();
}
