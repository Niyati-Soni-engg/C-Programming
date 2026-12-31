#include <stdio.h>
#include <stdlib.h>
// dynamically (using calloc) create an array of size 6 capable of storing 6 integers...
int main()
{
    int *ptr;
    int n = 6;
    ptr = (int *)calloc(n, sizeof(int));
    ptr[0] = 24;
    ptr[1] = 34;
    ptr[2] = 5;
    ptr[3] = 43;
    ptr[4] = 12;
    printf("%d \n", ptr[3]);
    return 0;
}
