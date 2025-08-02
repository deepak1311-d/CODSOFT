#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

void displayBoard(const vector<char> &board);
bool isWin(const vector<char> &board, char symbol);
bool isDraw(const vector<char> &board);
void switchPlayer(char &symbol, string &name, string &otherName);
int getPlayerInput(const vector<char> &board, string currentPlayer);
bool askPlayAgain();
void playGame();

int main()
{
    cout << "=============================\n";
    cout << "        TIC - TAC - TOE      \n";
    cout << "     Two Player Console Game \n";
    cout << "=============================\n\n";

    srand(static_cast<unsigned int>(time(0)));

    do
    {
        playGame();
    } while (askPlayAgain());

    cout << "Thanks for playing!\n";
    return 0;
}

void displayBoard(const vector<char> &board)
{
    cout << "\n";
    for (int i = 0; i < 9; ++i)
    {
        cout << " " << (board[i] == ' ' ? char('1' + i) : board[i]) << " ";
        if ((i + 1) % 3 == 0)
        {
            cout << "\n";
            if (i != 8)
                cout << "---+---+---\n";
        }
        else
        {
            cout << "|";
        }
    }
    cout << "\n";
}

bool isWin(const vector<char> &board, char symbol)
{
    const int patterns[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, {0, 4, 8}, {2, 4, 6}};

    for (auto &p : patterns)
    {
        if (board[p[0]] == symbol && board[p[1]] == symbol && board[p[2]] == symbol)
            return true;
    }
    return false;
}

bool isDraw(const vector<char> &board)
{
    for (char cell : board)
    {
        if (cell == ' ')
            return false;
    }
    return true;
}

void switchPlayer(char &symbol, string &name, string &otherName)
{
    symbol = (symbol == 'X') ? 'O' : 'X';
    swap(name, otherName);
}

int getPlayerInput(const vector<char> &board, string currentPlayer)
{
    int move;
    while (true)
    {
        cout << currentPlayer << ", choose your position (1-9): ";
        cin >> move;
        if (cin.fail() || move < 1 || move > 9 || board[move - 1] != ' ')
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid move. Try again.\n";
        }
        else
        {
            return move - 1;
        }
    }
}

bool askPlayAgain()
{
    char response;
    cout << "Do you want to play again? (y/n): ";
    cin >> response;
    return response == 'y' || response == 'Y';
}

void playGame()
{
    string player1, player2;
    cout << "Enter Player 1 name: ";
    cin >> player1;
    cout << "Enter Player 2 name: ";
    cin >> player2;

    char symbol1 = 'X';
    char symbol2 = 'O';

    int toss = rand() % 2;
    string currentPlayer = toss == 0 ? player1 : player2;
    string otherPlayer = toss == 0 ? player2 : player1;
    char currentSymbol = toss == 0 ? symbol1 : symbol2;

    cout << "\nToss result: " << currentPlayer << " won the toss and will go first with symbol '" << currentSymbol << "'\n";

    vector<char> board(9, ' ');
    bool gameOver = false;

    while (!gameOver)
    {
        displayBoard(board);
        int move = getPlayerInput(board, currentPlayer);
        board[move] = currentSymbol;

        if (isWin(board, currentSymbol))
        {
            displayBoard(board);
            cout << currentPlayer << " wins the game!\n";
            gameOver = true;
        }
        else if (isDraw(board))
        {
            displayBoard(board);
            cout << "The game is a draw!\n";
            gameOver = true;
        }
        else
        {
            switchPlayer(currentSymbol, currentPlayer, otherPlayer);
        }
    }
}
