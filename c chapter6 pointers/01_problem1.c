#include<stdio.h>

int main() 
{
    //printing address and use the address to get the value of variable...
    int i = 4;
    int* j = &i;
    printf("The address of i in number is %u and in code is %p", j, j);
    return 0;
}