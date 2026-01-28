#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
    int a=rand()%10,b=rand()%10,choice;
    do{
        cout<<"1.+ 2.- 3.* 4./ 5.Thoat\n";
        cin>>choice;
        if(choice==1) cout<<a+b<<endl;
        else if(choice==2) cout<<a-b<<endl;
        else if(choice==3) cout<<a*b<<endl;
        else if(choice==4 && b!=0) cout<<(double)a/b<<endl;
    }while(choice!=5);
}
