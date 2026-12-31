#include<stdio.h>
int main()
{
    int n, temp, sum=0, digit;
    printf("enter the number:");
    scanf("%d", &n);
    temp=n;
    while(n>0){
        digit = n%10;
        sum = sum + digit;
        n = n/10;
    }
    printf("given number is %d", temp );
    printf("sum of digits is %d", sum);
    return 0;
}