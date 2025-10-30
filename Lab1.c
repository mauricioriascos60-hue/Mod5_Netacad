#include <stdio.h>

int main() {
    char board[8][8];
    char pieces[] = {'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'};
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            board[i][j] = ' ';
        }
    }
    for (int j = 0; j < 8; j++) {
        board[0][j] = pieces[j];
        board[1][j] = 'P';
        board[6][j] = 'P';
        board[7][j] = pieces[j];
    }
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            printf("%c", board[i][j]);
        }
        printf("\n");
    }
    return 0;
}

