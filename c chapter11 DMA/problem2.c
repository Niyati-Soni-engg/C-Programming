#include <stdio.h>
#include <stdlib.h>
// dynamically create an array of size n capable of storing n integers...
int main()
{
    int *ptr;
    int n;
    printf("enter the value of n: ");
    scanf("%d", &n);
    ptr = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d", ptr[i]);
    }
    return 0;
}