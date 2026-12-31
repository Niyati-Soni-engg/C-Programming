#include<stdio.h>
// function for average of 3 numbers...
float average(int a, int b, int c);
float average(int a, int b, int c)
{
    return (a+b+c)/3.0;
}
int main()
{
    int a=2 ,b=3, c=5;
    printf("the averageof three numbers is %.2f", average(a,b,c));
    return 0;
}
