#include <iostream>
using namespace std;

char board[3][3];   // 3x3 board
char currentPlayer = 'X';

// Initialize the empty board
void initializeBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

// Display the board
void displayBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << " \n";
        if (i < 2) cout << "---+---+---\n";
    }
    cout << "\n";
}

// Switch between X and O
void switchPlayer() {
    if (currentPlayer == 'X')
        currentPlayer = 'O';
    else
        currentPlayer = 'X';
}

// Check if a player won
bool checkWin() {
    // Rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer)
            return true;
    }

    // Columns
    for (int i = 0; i < 3; i++) {
        if (board[0][i] == currentPlayer &&
            board[1][i] == currentPlayer &&
            board[2][i] == currentPlayer)
            return true;
    }

    // Diagonals
    if (board[0][0] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][2] == currentPlayer)
        return true;

    if (board[0][2] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][0] == currentPlayer)
        return true;

    return false;
}

// Check if board is FULL (draw)
bool checkDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ') return false;
        }
    }
    return true;
}

// Take input from players
void playerMove() {
    int row, col;

    while (true) {
        cout << "Player " << currentPlayer << ", enter row (1-3) and column (1-3): ";
        cin >> row >> col;

        row--; col--;  // Convert to 0-index

        // Validate move
        if (row >= 0 && row < 3 && col >= 0 && col < 3 && board[row][col] == ' ') {
            board[row][col] = currentPlayer;
            break;
        } else {
            cout << "Invalid move! Try again.\n";
        }
    }
}

// MAIN GAME LOOP
int main() {
    initializeBoard();
    displayBoard();

    while (true) {
        playerMove();
        displayBoard();

        if (checkWin()) {
            cout << "Player " << currentPlayer << " WINS!\n";
            break;
        }

        if (checkDraw()) {
            cout << "It's a DRAW!\n";
            break;
        }

        switchPlayer();
    }

    return 0;
}