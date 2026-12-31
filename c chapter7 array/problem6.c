#include<stdio.h>
int main()
{
    //creating array of size 3X10 containing multiplication table of 2,7,9...
    int arr[3][10];
    int i, j;
    int mult[]= {2,7,9};
    for(i=0; i<3; i++)
    {
        for(j=0; j<10; j++)
        {
            arr[i][j]= mult[i]*(j+1);
            printf("the value of arr[i][j] is %d\n", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}