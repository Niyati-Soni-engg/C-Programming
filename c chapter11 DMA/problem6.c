#include<stdio.h>
#include<stdlib.h>
// array dynamically (calloc) capable of storing 5 int, use realloc to store 10 int...
int main()
{
    int *ptr;
    int n = 5;
    ptr = (int *)calloc(n , sizeof(int));
    printf("enter the numbers: \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    printf("the array is: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d", ptr[i]);
    }

    n = 10;
    ptr = (int *)realloc(ptr, 10 * sizeof(int));
    printf("\nenter the numbers: \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    printf("the array is: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d", ptr[i]);
    }
    return 0;
}
