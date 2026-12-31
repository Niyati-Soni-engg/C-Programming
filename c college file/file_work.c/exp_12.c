#include<stdio.h>
int main()
{
    //exponential power...
    int base, exp;
    long long result = 1;
    printf("enter a base number: ");
    scanf("%d", &base);
    printf("enter an exponent: ");
    scanf("%d", &exp);
    
    while (exp!=0){
    result= result*base;
   
    }
    printf("the result is: %lld", result);
    return 0;
}