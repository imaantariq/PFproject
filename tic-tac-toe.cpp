#include <iostream>
using namespace std;

char board[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};
char current_marker;
int current_player;

void drawBoard()
{
    cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
    cout << "-----------" << endl;
    cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
    cout << "-----------" << endl;
    cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
}

int placeMarker(int slot)
{
    int row = (slot - 1) / 3;
    int col = (slot - 1) % 3;
    if (board[row][col] != 'X' && board[row][col] != 'O')
    {
        board[row][col] = current_marker;
        return 1;
    }
    return 0;
}

int checkWinner()
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return current_player;
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return current_player;
    }

    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return current_player;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return current_player;
    return 0;
}

int main()
{
    current_player = 1;
    current_marker = 'X';
    drawBoard();
    for (int i = 0; i < 9; i++)
    {
        int slot;
        cout << "Player " << current_player << " (" << current_marker << "), enter slot: ";
        cin >> slot;
        if (!placeMarker(slot))
        {
            i--;
            continue;
        }
        
        drawBoard();

        if (checkWinner())
        {
            cout << "Player " << current_player << " wins!";
            return 0;
        }

        if(current_player == 1)
        {
           current_player =   2 ;
           current_marker = 'O';
        }
        else if(current_player == 2)
        {
           current_player =   1;
           current_marker = 'X';
        }
    }
    cout << "It's a draw!";
}