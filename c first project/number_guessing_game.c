#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// NUMBER GUESSING GAME...
int main()
{
    srand(time(0));

    int random_number = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed_number;

    do
    {
        printf("guess the number:\n");
        scanf("%d", &guessed_number);
        if (guessed_number > random_number)
        {
            printf("enter something lower!!\n");
        }
        else if (guessed_number < random_number)
        {
            printf("enter something higher!!\n");
        }
        else
        {
            printf("congrats!!!\n");
        }
        no_of_guesses++;
    } while (guessed_number != random_number);
    printf("you guessed the number in %d guesses.", no_of_guesses);
    return 0;
}