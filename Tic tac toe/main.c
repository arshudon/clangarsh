#include <stdio.h>

// 10-element char array; index 0 is unused so indices 1-9 match board positions
char board[10] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

int checkForWin(void);
void drawBoard(void);
int markBoard(int choice, char mark);

int main(void) {
    int player = 1;
    int gameStatus = -1; // -1: in progress, 1: win, 0: draw
    int choice;
    char mark;

    while (gameStatus == -1) {
        drawBoard();

        player = (player % 2 != 0) ? 1 : 2;
        mark = (player == 1) ? 'X' : 'O';

        printf("Player %d (%c), enter a coordinate (1-9): ", player, mark);
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n'); // Clear invalid non-numeric input
            choice = -1;
        }

        if (!markBoard(choice, mark)) {
            printf("\nInvalid selection! Choose an open number between 1 and 9.\n");
            continue;
        }

        gameStatus = checkForWin();
        player++;
    }

    drawBoard();

    if (gameStatus == 1) {
        printf("==> Player %d wins!\n", --player);
    } else {
        printf("==> Game is a draw!\n");
    }

    return 0;
}

// Redraws the 3x3 grid using elements 1 through 9
void drawBoard(void) {
    printf("\n\tTic-Tac-Toe\n\n");
    printf("Player 1 (X)  -  Player 2 (O)\n\n");

    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[1], board[2], board[3]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[4], board[5], board[6]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[7], board[8], board[9]);
    printf("     |     |     \n\n");
}

// Validates the player's choice and places 'X' or 'O' on the board
int markBoard(int choice, char mark) {
    if (choice >= 1 && choice <= 9 && board[choice] == ('0' + choice)) {
        board[choice] = mark;
        return 1; // Valid move
    }
    return 0; // Out of range or cell already taken
}

// Returns 1 for a win, 0 for a draw, and -1 if the game is still ongoing
int checkForWin(void) {
    // Check rows
    if ((board[1] == board[2] && board[2] == board[3]) ||
        (board[4] == board[5] && board[5] == board[6]) ||
        (board[7] == board[8] && board[8] == board[9])) {
        return 1;
    }

    // Check columns
    if ((board[1] == board[4] && board[4] == board[7]) ||
        (board[2] == board[5] && board[5] == board[8]) ||
        (board[3] == board[6] && board[6] == board[9])) {
        return 1;
    }

    // Check diagonals
    if ((board[1] == board[5] && board[5] == board[9]) ||
        (board[3] == board[5] && board[5] == board[7])) {
        return 1;
    }

    // Check if any unoccupied spaces remain
    for (int i = 1; i <= 9; i++) {
        if (board[i] == ('0' + i)) {
            return -1; // Game still in progress
        }
    }

    return 0; // All cells filled with no winner -> draw
}
