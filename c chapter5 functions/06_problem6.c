#include<stdio.h>
//function to find sum of n natural numbers...
int sum_natural(int);
int sum_natural(int n)
{
    //sum_natural = 1+2+3+4+5+6+7+...+(n-1)+n
    //sum_natural = sum(n-1)+sum(n)
    if (n == 1){
        return 1;
    }
    return sum_natural(n-1) + n;
}
int main()
{
    int n= 6;
    printf("The sum of first %d natural numbers is %d", n ,sum_natural(6));
    return 0;
}
