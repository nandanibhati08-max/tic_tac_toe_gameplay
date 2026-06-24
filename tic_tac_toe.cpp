#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard()
{
    cout << "\n";
    for(int i=0;i<3;i++)
    {
        cout << " ";
        for(int j=0;j<3;j++)
        {
            cout << board[i][j];

            if(j<2)
                cout << " | ";
        }

        cout << endl;

        if(i<2)
            cout << "---|---|---" << endl;
    }

    cout << endl;
}

bool checkWin(char player)
{
    for(int i=0;i<3;i++)
    {
        if(board[i][0]==player &&
           board[i][1]==player &&
           board[i][2]==player)
            return true;

        if(board[0][i]==player &&
           board[1][i]==player &&
           board[2][i]==player)
            return true;
    }

    if(board[0][0]==player &&
       board[1][1]==player &&
       board[2][2]==player)
        return true;

    if(board[0][2]==player &&
       board[1][1]==player &&
       board[2][0]==player)
        return true;

    return false;
}

bool isDraw()
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(board[i][j] != 'X' &&
               board[i][j] != 'O')
                return false;
        }
    }

    return true;
}

void resetBoard()
{
    char value='1';

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            board[i][j]=value++;
        }
    }
}

int main()
{
    char replay;

    do
    {
        resetBoard();

        char player='X';
        int choice;

        while(true)
        {
            displayBoard();

            cout << "Player "
                 << player
                 << " Enter Position: ";

            cin >> choice;

            bool valid=false;

            for(int i=0;i<3;i++)
            {
                for(int j=0;j<3;j++)
                {
                    if(board[i][j] ==
                       choice + '0')
                    {
                        board[i][j]=player;
                        valid=true;
                    }
                }
            }

            if(!valid)
            {
                cout << "\nInvalid Move!\n";
                continue;
            }

            if(checkWin(player))
            {
                displayBoard();

                cout << "\nPlayer "
                     << player
                     << " Wins!\n";

                break;
            }

            if(isDraw())
            {
                displayBoard();

                cout << "\nMatch Draw!\n";

                break;
            }

            if(player=='X')
                player='O';
            else
                player='X';
        }

        cout << "\nPlay Again? (Y/N): ";
        cin >> replay;

    } while(replay=='Y' ||
            replay=='y');

    cout << "\nThank You!\n";

    return 0;
}