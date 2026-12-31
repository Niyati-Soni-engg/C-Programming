#include <stdio.h>
int main()
{
    // Multilication table of a number n ...
    int i, n;
    printf("enter the number whose table you want: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
    {
        printf("%d X %d = %d\n", n, i, n * i);
    }
    return 0;
}