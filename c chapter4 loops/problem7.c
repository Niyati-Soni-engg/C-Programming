#include<stdio.h>
int main()
{
    //finding factorial using "while" loop...
    int i, n;
    int fact=1;
    printf("finding the factorial of: ");
    scanf("%d",&n);
    i=1;
    while (i<=n)
    {
        fact= fact*i;
        i++;
    }
    
    printf("%d", fact);
    return 0;
}