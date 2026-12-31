#include<stdio.h>

//change the value of variable to 10 times its current value...

int a(int*);
int a(int *i)
{
    *i=*i*10;
}
int main()
{
    /*int i ;
    printf("enter value of variable: ");
    scanf("%d",&i);
    int*ptr= &i;
    i = i*10;
    printf("10 times the variable is: %d", i);
    */
    int i ;
    printf("enter value of variable: ");
    scanf("%d",&i);
    a(&i);
    printf("10 times the variable is: %d", i);
    return 0;
}