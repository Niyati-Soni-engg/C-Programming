#include<stdio.h>
int main()
{
    //calculate the sum of numbers occuring in multiplication table of 8...
    int i, sum=0;
    int n = 8;
    printf("the sum of numbers occuring in multiplication table of 8 will be: ");
    for(i=1; i<=10; i++)
    {
        sum = sum + n*i;
    }
    printf("%d",sum);
    return 0;
}