//tim kiem tien 
#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

bool findName(vector<string> list, string name) {
    for (string x : list)
        if (x == name) return true;
    return false;
}

int main() {
    ifstream girlFile("GirlNames.txt");
    ifstream boyFile("BoyNames.txt");

    vector<string> girl, boy;
    string name;

    while (girlFile >> name) girl.push_back(name);
    while (boyFile >> name) boy.push_back(name);

    cout << "Nhap ten can tim: ";
    cin >> name;

    if (findName(girl, name))
        cout << name << " la ten pho bien cho be gai\n";
    else if (findName(boy, name))
        cout << name << " la ten pho bien cho be trai\n";
    else
        cout << name << " KHONG nam trong danh sach pho bien\n";

    return 0;
}
