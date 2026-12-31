#include <stdio.h>
int main()
/*{
    // sum first 10 natural number using while loop...
    // 1+2+3+4+5+6+7+8+9+10=55

    //using for loop-->
    int i=1, sum=0;
    printf("the sum of first 10 integers is:\n");
    printf("1+2+3+4+5+6+7+8+9+10 = ");
    for (i=1; i<=10; i++)
    {
        sum = sum+ i;
    }
    printf("%d",sum);
    return 0;
}*/

{
//using do while loop-->
int i=1, sum=0;
    printf("the sum of first 10 integers is:\n");
    printf("1+2+3+4+5+6+7+8+9+10 = ");
    do
    {
        sum = sum+ i;
        i++;
    }
    while(i<=10);
    {
        printf("%d",sum);
    }
    return 0;
}