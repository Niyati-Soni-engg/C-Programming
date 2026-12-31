#include<stdio.h>
int main()
{
    //algebric...
    int num1, num2, add, subtract, multiply, mod;
    float div;

    printf("enter any 2 numbers:\n");
    scanf("%d %d", &num1, &num2);

    add = num1 + num2;
    subtract = num1 - num2;
    multiply = num1 * num2;
    div = (float)num1 / num2;
    mod = num1 % num2;
    
    printf("add = %d\n", add);
    printf("subtract = %d\n", subtract);
    printf("multiply = %d\n", multiply);
    printf("div = %f\n", div);
    printf("mod = %d\n",mod);

    return 0;
}


