#include <stdio.h>
int main()
{
    // sum first 10 natural number using while loop...
    // 1+2+3+4+5+6+7+8+9+10=55
    int i = 1, sum = 0;
    printf("the sum of first 10 integers is:\n");
    printf("1+2+3+4+5+6+7+8+9+10 = ");
    while (i <= 10)
    {
        sum = sum + i;
        i++;
    }
    printf("%d", sum);
    return 0;
}