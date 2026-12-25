#include <stdio.h>
#include <ctype.h>

int readChoice(void) {
    int key = ' ', ch;

    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (isspace(ch))
            continue;

        if (key == ' ')
            key = toupper(ch);
        else
            key = '?';
    }

    if (ch == EOF && key == ' ')
        return EOF;

    return key;
}

void showCell(char cell) {
#ifdef COLOR
    if (cell == 'X')
        printf("\033[1;36m");
    if (cell == 'O')
        printf("\033[1;33m");
#endif

    printf(" %c ", cell);

#ifdef COLOR
    printf("\033[0m");
#endif
}

void showBoard(char board[3][3]) {
    printf("\n");

    for (int i = 0; i < 3; i++) {
        printf("       ");

        for (int j = 0; j < 3; j++) {
            showCell(board[i][j]);

            if (j < 2)
                printf("|");
        }

        printf("\n");

        if (i < 2)
            printf("       ---+---+---\n");
    }

    printf("\n");
}

int hasWon(char b[3][3], char p) {
    for (int i = 0; i < 3; i++) {

        if (b[i][0] == p && b[i][1] == p &&
            b[i][2] == p)
            return 1;

        if (b[0][i] == p && b[1][i] == p &&
            b[2][i] == p)
            return 1;
    }

    if (b[0][0] == p && b[1][1] == p &&
        b[2][2] == p)
        return 1;

    if (b[0][2] == p && b[1][1] == p &&
        b[2][0] == p)
        return 1;

    return 0;
}

char playRound(void) {
    char board[3][3] = {
        {'1','2','3'},
        {'4','5','6'},
        {'7','8','9'}
    };

    char player = 'X';
    int moves = 0;

    showBoard(board);

    while (moves < 9) {
        printf("  %c's move (1-9, Q quits) > ", player);

        int key = readChoice();

        if (key == 'Q' || key == EOF)
            return 'Q';

        if (key < '1' || key > '9') {
            printf("  Enter one number from 1 to 9.\n");
            continue;
        }

        int row = (key - '1') / 3;
        int col = (key - '1') % 3;

        if (board[row][col] != key) {
            printf("  Cell taken. Choose a free cell.\n");
            continue;
        }

        board[row][col] = player;
        moves++;

        showBoard(board);

        if (hasWon(board, player))
            return player;

        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    return 'D';
}

int main(void) {
    int xWins = 0, oWins = 0, draws = 0, again;

    do {
        int round = xWins + oWins + draws + 1;

        printf("\n  TIC-TAC-TOE     ROUND %d\n", round);

        char result = playRound();

        if (result == 'Q')
            break;

        if (result == 'D') {
            draws++;
            printf("  Round drawn.\n");
        }
        else {
            if (result == 'X')
                xWins++;
            else
                oWins++;

            printf("  Player %c wins!\n", result);
        }

        printf("  X wins %d   O wins %d   Draws %d\n",
               xWins, oWins, draws);

        do {
            printf("  Play again (Y/N)? ");
            again = readChoice();
        } while (again != 'Y' && again != 'N'
                 && again != EOF);

    } while (again == 'Y');

    printf("  Thanks for playing!\n");

    return 0;
}
