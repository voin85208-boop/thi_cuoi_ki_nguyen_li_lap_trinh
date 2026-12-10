#include <iostream>
#include <limits>
using namespace std;

// =================================
// BAI 2A: HAM TINH DIEN TICH
// =================================

void area(double *length, double *width, double *result)
{
    *result = *length * *width;
}

// =================================
// HAM HIEN THI BANG TIC TAC TOE
// =================================

void displayBoard(char board[3][3])
{
    cout << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << " ";

        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "---+---+---" << endl;
    }

    cout << endl;
}

// =================================
// HAM KIEM TRA NGUOI THANG
// =================================

bool checkWinner(char board[3][3], char player)
{
    // Kiem tra hang ngang
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
        {
            return true;
        }
    }

    // Kiem tra cot doc
    for (int j = 0; j < 3; j++)
    {
        if (board[0][j] == player &&
            board[1][j] == player &&
            board[2][j] == player)
        {
            return true;
        }
    }

    // Kiem tra duong cheo chinh
    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
    {
        return true;
    }

    // Kiem tra duong cheo phu
    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
    {
        return true;
    }

    return false;
}

// =================================
// CHUONG TRINH CHINH
// =================================

int main()
{
    // Demo ham area
    double length = 4.5;
    double width = 6.7;
    double result = 0;

    area(&length, &width, &result);

    cout << "Area of rectangle = " << result << endl;

    // Tao bang game
    char board[3][3] =
    {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };

    // Nguoi choi dau tien
    char player = 'X';

    // Hien thi bang ban dau
    cout << "\n===== TIC TAC TOE =====" << endl;
    displayBoard(board);

    // Game co toi da 9 luot
    for (int turn = 0; turn < 9; turn++)
    {
        int position;
        int row, col;

        // Nhap vi tri
        while (true)
        {
            cout << "Player " << player;
            cout << ", choose position (1-9): ";

            cin >> position;

            // Kiem tra nhap sai kieu du lieu
            if (cin.fail())
            {
                cin.clear();

                cin.ignore(
                    numeric_limits<streamsize>::max(),
                    '\n'
                );

                cout << "Vui long nhap mot so!" << endl;
                continue;
            }

            // Kiem tra vi tri
            if (position < 1 || position > 9)
            {
                cout << "Vi tri khong hop le!" << endl;
                continue;
            }

            // Chuyen vi tri sang hang va cot
            row = (position - 1) / 3;
            col = (position - 1) % 3;

            // Kiem tra o da duoc chon
            if (board[row][col] == 'X' ||
                board[row][col] == 'O')
            {
                cout << "O nay da duoc chon!" << endl;
                continue;
            }

            // Neu hop le thi thoat vong nhap
            break;
        }

        // Danh dau o
        board[row][col] = player;

        // Hien thi bang sau khi danh
        displayBoard(board);

        // Kiem tra nguoi thang
        if (checkWinner(board, player))
        {
            cout << "Player " << player
                 << " WIN!" << endl;

            return 0;
        }

        // Doi nguoi choi
        if (player == 'X')
        {
            player = 'O';
        }
        else
        {
            player = 'X';
        }
    }

    // Neu 9 luot ma khong co nguoi thang
    cout << "DRAW!" << endl;

    return 0;
}
