#include <iostream>
using namespace std;

int main(){
    double budget, expense, total=0;
    cin>>budget;
    while(cin>>expense && expense>0)
        total+=expense;

    if(total>budget)
        cout<<"Vuot "<<total-budget;
    else
        cout<<"Du "<<budget-total;
}
