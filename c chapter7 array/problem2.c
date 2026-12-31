#include <stdio.h>
int main()
{
    // array of 10 integers and store multiplication table of 5 in it...
    int arr[100];
    int i;
    for (i =1; i <= 10; i++)
    {
        arr[i]= 5*(i);
        printf("the value of 5 X %d = %d\n", i,arr[i]);
    }
    return 0;
}