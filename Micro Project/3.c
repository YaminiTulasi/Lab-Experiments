
#include <stdio.h>

char board[3][3];

// Function to display the board
void display()
{
    int i, j;

    printf("\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf(" %c ", board[i][j]);

            if(j < 2)
                printf("|");
        }

        printf("\n");

        if(i < 2)
            printf("---|---|---\n");
    }
}

// Function to accept moves
int move(int row, int col, char player)
{
    if(row < 1 || row > 3 || col < 1 || col > 3)
        return 0;

    if(board[row-1][col-1] != ' ')
        return 0;

    board[row-1][col-1] = player;

    return 1;
}

// Function to check winner
int checkwin()
{
    int i;

    for(i = 0; i < 3; i++)
    {
        if(board[i][0] == board[i][1] &&
           board[i][1] == board[i][2] &&
           board[i][0] != ' ')
            return 1;

        if(board[0][i] == board[1][i] &&
           board[1][i] == board[2][i] &&
           board[0][i] != ' ')
            return 1;
    }

    if(board[0][0] == board[1][1] &&
       board[1][1] == board[2][2] &&
       board[0][0] != ' ')
        return 1;

    if(board[0][2] == board[1][1] &&
       board[1][1] == board[2][0] &&
       board[0][2] != ' ')
        return 1;

    return 0;
}

// Main function
int main()
{
    int i, j, row, col;
    int count = 0;

    char player = 'X';

    // Initialize board
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            board[i][j] = ' ';
        }
    }

    printf("TIC TAC TOE GAME\n");

    while(count < 9)
    {
        display();

        printf("\nPlayer %c", player);

        printf("\nEnter row and column (1-3): ");
        scanf("%d %d", &row, &col);

        if(move(row, col, player) == 0)
        {
            printf("Invalid move! Try again.\n");
            continue;
        }

        count++;

        if(checkwin())
        {
            display();
            printf("\nPlayer %c wins!\n", player);
            return 0;
        }

        if(player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    display();
    printf("\nGame Draw!\n");
    return 0;
}
