#include <stdio.h>
#include <stdlib.h>
//multiplication table of 7 upto 10, use realloc to store table of 7 upto 15...
int main()
{
    int n = 10;
    int *ptr;
    ptr = (int *)malloc(n * sizeof(int));
    for (int i = 1; i <= n; i++)
    {
        ptr[i] = 7 * i;
    }

    printf("the array is:\n");

    for (int i = 1; i <= n; i++)
    {
        printf("%d\n", ptr[i]);
    }

    n = 15;

    ptr = (int *)realloc(ptr, n * sizeof(int));
    for (int i = 1; i <= n; i++)
    {
        ptr[i] = 7 * i;
    }

    printf("\nthe array is:\n");

    for (int i = 1; i <= n; i++)
    {
        printf("%d\n", ptr[i]);
    }
    return 0;
}