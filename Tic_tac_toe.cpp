#include <iostream>
using namespace std;

class Game {
private:
    char board[3][3]; // 3x3 Tic-Tac-Toe board

public:
    Game() {
        // Initialize the board with empty spaces
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                board[i][j] = ' ';
    }

    // Display the current board
    void displayBoard() {
        cout << "  0   1   2\n";
        for (int i = 0; i < 3; i++) {
            cout << i << " ";
            for (int j = 0; j < 3; j++) {
                cout << board[i][j];
                if (j < 2) cout << " | ";
            }
            cout << "\n";
            if (i < 2) cout << "  --+---+--\n";
        }
    }

    // Make a move on the board
    bool makeMove(int row, int col, char player) {
        if (row >= 0 && row < 3 && col >= 0 && col < 3 && board[row][col] == ' ') {
            board[row][col] = player;
            return true;
        } else {
            cout << "Invalid move! Try again.\n";
            return false;
        }
    }

    // Check if a player has won
    bool checkWin(char player) {
        // Check rows and columns
        for (int i = 0; i < 3; i++) {
            if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
                (board[0][i] == player && board[1][i] == player && board[2][i] == player))
                return true;
        }
        // Check diagonals
        if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
            (board[0][2] == player && board[1][1] == player && board[2][0] == player))
            return true;

        return false;
    }

    // Check if the board is full (draw)
    bool isDraw() {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                if (board[i][j] == ' ')
                    return false;
        return true;
    }
};

int main() {
    Game game;
    char player = 'X';
    int row, col;

    cout << "Welcome to Tic-Tac-Toe!\n";
    game.displayBoard();

    while (true) {
        cout << "Player " << player << ", enter row and column between the range(0-2): ";
        cin >> row >> col;

        if (game.makeMove(row, col, player)) {
            game.displayBoard();

            if (game.checkWin(player)) {
                cout << "Player " << player << " wins!\n";
                break;
            }

            if (game.isDraw()) {
                cout << "It's a draw!\n";
                break;
            }

            // Switch player
            player = (player == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}
