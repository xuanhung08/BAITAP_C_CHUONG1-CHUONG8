//KINH DOANH KHỈ (2D – BẮT BUỘC)
#include <iostream>
using namespace std;

int main() {
    double food[3][5], sum = 0, minEat, maxEat;

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 5; j++) {
            do {
                cout << "Khi " << i+1 << " ngay " << j+1 << ": ";
                cin >> food[i][j];
            } while (food[i][j] < 0);
        }

    minEat = maxEat = food[0][0];

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 5; j++) {
            sum += food[i][j];
            if (food[i][j] < minEat) minEat = food[i][j];
            if (food[i][j] > maxEat) maxEat = food[i][j];
        }

    cout << "Trung binh moi ngay: " << sum / 15 << endl;
    cout << "It nhat: " << minEat << endl;
    cout << "Nhieu nhat: " << maxEat << endl;

    return 0;
}
