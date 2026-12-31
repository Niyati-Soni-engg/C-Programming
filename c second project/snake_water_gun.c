#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// snake, water, gun game...
int main()
{
    srand(time(0));
    int player;
    int computer = rand() % 3;
    printf("choose 0 -> snake, 1 -> water, 2 -> gun:\n");
    scanf("%d", &player);
    printf("computer chose:\n%d\n", computer);

    if (player == 0 && computer == 0)
    {
        printf("Its a draw!!\n");
    }
    else if (player == 0 && computer == 1)
    {
        printf("you won!!\n");
    }
    else if (player == 0 && computer == 2)
    {
        printf("you lose!!\n");
    }
    else if (player == 1 && computer == 0)
    {
        printf("you lose!!\n");
    }
    else if (player == 1 && computer == 1)
    {
        printf("Its a draw!!\n");
    }
    else if (player == 1 && computer == 2)
    {
        printf("you won!!\n");
    }
    else if (player == 2 && computer == 0)
    {
        printf("you win!!\n");
    }
    else if (player == 2 && computer == 1)
    {
        printf("you lose!!\n");
    }
    else if (player == 2 && computer == 2)
    {
        printf("Its a draw!!\n");
    }
    else
    {
        printf("error!!\n");
    }
    return 0;
}