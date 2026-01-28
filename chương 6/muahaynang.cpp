//MƯA HAY NẮNG (Rain or Shine)
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char weather[3][30];
    ifstream file("RainOrShine.txt");

    if (!file) {
        cout << "Khong mo duoc file!\n";
        return 0;
    }

    // Đọc dữ liệu
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 30; j++) {
            file >> weather[i][j];
        }
    }
    file.close();

    string monthName[3] = {"Thang 6", "Thang 7", "Thang 8"};
    int maxRain = 0, rainMonth = 0;

    for (int i = 0; i < 3; i++) {
        int rain = 0, cloud = 0, sun = 0;

        for (int j = 0; j < 30; j++) {
            if (weather[i][j] == 'R') rain++;
            else if (weather[i][j] == 'C') cloud++;
            else if (weather[i][j] == 'S') sun++;
        }

        cout << monthName[i] << ": "
             << "Mua=" << rain
             << ", May=" << cloud
             << ", Nang=" << sun << endl;

        if (rain > maxRain) {
            maxRain = rain;
            rainMonth = i;
        }
    }

    cout << "Thang mua nhieu nhat: " << monthName[rainMonth] << endl;
    return 0;
}
