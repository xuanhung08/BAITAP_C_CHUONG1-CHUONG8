//magic 8 ball
#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    ifstream file("8_ball_responses.txt");
    vector<string> answer;
    string line;

    while (getline(file, line))
        answer.push_back(line);

    srand(time(0));
    string question;

    do {
        cout << "Nhap cau hoi (go quit de thoat): ";
        getline(cin, question);

        if (question != "quit") {
            int randIndex = rand() % answer.size();
            cout << "Magic 8 Ball: " << answer[randIndex] << endl;
        }
    } while (question != "quit");

    return 0;
}
