#include <iostream>
#include <fstream>
using namespace std;

int main(){
    string name, desc;
    getline(cin,name);
    getline(cin,desc);

    ofstream file("profile.html");
    file<<"<html><body>";
    file<<"<h1>"<<name<<"</h1>";
    file<<"<p>"<<desc<<"</p>";
    file<<"</body></html>";
}
