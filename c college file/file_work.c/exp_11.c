#include<stdio.h>
int main()
{
    //arithmatic using switch case...
   
    int num1, num2;
    float result;
    char operator;
    printf("enter 2 nubers: "); 
    scanf("%d %d", &num1, &num2);
    printf("enter any operator(+,-,*,/): ");
    scanf(" %c", &operator);
    switch (operator)
    {
        case'+':
        result = num1 + num2;
        printf("result: %d+%d= %.2f\n", num1, num2, result);
        break;

        case'-':
        result = num1 - num2;
        printf("result: %d-%d= %.2f\n", num1, num2, result);
        break;

        case'*':
        result = num1 * num2;
        printf("result: %d*%d= %.2f\n", num1, num2, result);
        break;

        case'/':
        if(num2!=0){
        result = num1 / num2;
        printf("result:(float)%d/%d= %.2f\n", num1, num2, result);}
        else{
            printf("error!!!"); }
        break;
        default:
        printf("you entered invalid operator!");
    }
    return 0;
}