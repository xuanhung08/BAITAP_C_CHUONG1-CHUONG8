//tic tac toe
#include <iostream>
using namespace std;

void showBoard(char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
}

bool checkWin(char b[3][3], char c) {
    for (int i = 0; i < 3; i++)
        if ((b[i][0]==c && b[i][1]==c && b[i][2]==c) ||
            (b[0][i]==c && b[1][i]==c && b[2][i]==c))
            return true;

    if ((b[0][0]==c && b[1][1]==c && b[2][2]==c) ||
        (b[0][2]==c && b[1][1]==c && b[2][0]==c))
        return true;

    return false;
}

int main() {
    char board[3][3] = {
        {'*','*','*'},
        {'*','*','*'},
        {'*','*','*'}
    };

    int r, c;
    for (int turn = 0; turn < 9; turn++) {
        showBoard(board);
        char mark = (turn % 2 == 0) ? 'X' : 'O';

        do {
            cout << "Nguoi choi " << mark << " nhap hang cot: ";
            cin >> r >> c;
        } while (r<0 || r>2 || c<0 || c>2 || board[r][c] != '*');

        board[r][c] = mark;

        if (checkWin(board, mark)) {
            showBoard(board);
            cout << "Nguoi choi " << mark << " THANG!\n";
            return 0;
        }
    }

    cout << "HOA!\n";
    return 0;
}
