#include<stdio.h>

//fibonacci series = 0,1,1,2,3,5,8,13,21,34,55,...
//fibonacci series = febonacci(n-1) + febonacci(n-2)

int fibonacci(int);
int fibonacci(int a)
{
    if(a == 1 || a == 2)
    {return a-1;}

    return fibonacci(a-1)+ fibonacci(a-2);
}    
int main()
{
    int a = 6;
    printf("the value of fibonacci series at a = %d is %d", a, fibonacci(a));
    return 0;
}
