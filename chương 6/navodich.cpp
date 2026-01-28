//NHÀ VÔ ĐỊCH GIẢI THẾ GIỚI
#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream teamFile("Teams.txt");
    ifstream winFile("WorldSeriesWinners.txt");

    vector<string> winners;
    string teamName;

    while (getline(winFile, teamName)) {
        winners.push_back(teamName);
    }

    cout << "Nhap ten doi: ";
    string findTeam;
    getline(cin, findTeam);

    int count = 0;
    for (string t : winners) {
        if (t == findTeam)
            count++;
    }

    cout << "So lan vo dich World Series: " << count << endl;
    return 0;
}
