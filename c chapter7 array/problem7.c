#include <stdio.h>
int main()
{
    // creating array of size 3X10 containing multiplication table of no. taken by user...
    int arr[3][10];
    int i, j, n1, n2, n3;
    
    printf("enter the number whose table you want: ");
    scanf("%d %d %d", &n1, &n2, &n3);
    int mult[] = {n1, n2, n3};

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 10; j++)
        {
            arr[i][j] = mult[i] * (j + 1);
            printf("the value of arr[i][j] is %d\n", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}