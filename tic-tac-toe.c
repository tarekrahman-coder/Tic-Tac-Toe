#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

void displayBoard(char board[9]);
int userInput();
void playerSetting(char first_player[10], char second_player[10]);
char checkingMatch(char board[9]);
void updateingBoard(char board[9], char first_player[10], char second_player[10]);

int main()
{
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char first_player[10], second_player[10];

    displayBoard(board);
    playerSetting(first_player, second_player);
    updateingBoard(board, first_player, second_player);
    return 0;
}

void displayBoard(char board[9])
{
    for (int i = 0; i < 9; i = i + 3)
    {
        int j = 0;
        while (j < 3)
        {
            if (j < 2)
            {
                printf(" %c |", board[i + j]);
            }

            else
            {
                printf(" %c ", board[i + j]);
            }
            j++;
        }

        if (i < 4)
        {
            printf("\n-------------\n");
        }
    }
    printf("\n");
}

void playerSetting(char first_player[10], char second_player[10])
{

    printf("Enter fist player name: ");
    scanf("%s", first_player);

    printf("Enter second player name: ");
    scanf("%s", second_player);

    printf("%s is playing now: \n", first_player);
}

int userInput()
{
    int input;

    printf("Enter your move [1-9]: ");
    scanf("%d", &input);

    return input;
}

void updateingBoard(char board[9], char first_player[10], char second_player[10])
{

    bool is_first_player = true;
    char current_player;
    int move = 0;

    while (move < 9)
    {

        int choice = userInput();

        if (is_first_player)
        {
            current_player = 'X';
        }
        else
        {
            current_player = 'O';
        }

        if (choice < 1 || choice > 9)
        {
            printf("Wrong choice.\n");
        }
        else
        {
            int index = choice - 1;
            if (board[index] == 'X' || board[index] == 'O')
            {
                printf("Duplicated value.\n");
            }
            else
            {
                if (is_first_player)
                {
                    system("clear");
                    board[index] = current_player;
                    displayBoard(board);

                    move++;
                    char winner = checkingMatch(board);
                    if (winner == current_player)
                    {
                        printf("%s is winner\n", first_player);
                        break;
                    }
                    else if (winner == 'N' && move == 9)
                    {
                        printf("Match Draw!\n");
                        break;
                    }
                    is_first_player = false;

                    printf("%s is playing now: \n", second_player);
                }
                else
                {
                    system("clear");
                    board[index] = current_player;
                    displayBoard(board);

                    move++;
                    char winner = checkingMatch(board);
                    if (winner == current_player)
                    {
                        printf("%s is winner\n", second_player);
                        break;
                    }
                    else if (winner == 'N' && move == 9)
                    {
                        printf("Match Draw!\n");
                        break;
                    }
                    is_first_player = true;
                    printf("%s is playing now: \n", first_player);
                }
            }
        }
    }
}

char checkingMatch(char board[9])
{
    if (board[0] == board[1] && board[1] == board[2])
    {
        return board[0];
    }
    else if (board[3] == board[4] && board[4] == board[5])
    {

        return board[3];
    }
    else if (board[6] == board[7] && board[7] == board[8])
    {

        return board[6];
    }
    else if (board[0] == board[3] && board[3] == board[6])
    {

        return board[0];
    }
    else if (board[1] == board[4] && board[4] == board[7])
    {

        return board[1];
    }
    else if (board[2] == board[5] && board[5] == board[8])
    {

        return board[2];
    }
    else if (board[0] == board[4] && board[4] == board[8])
    {

        return board[0];
    }
    else if (board[2] == board[4] && board[4] == board[6])
    {

        return board[2];
    }
    else
    {
        return 'N';
    }
}
