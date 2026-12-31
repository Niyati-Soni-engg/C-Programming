#include<stdio.h>
int main()
{
    //finding factorial using "for" loop...
    int i, n;
    int fact=1;
    printf("finding the factorial of: ");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        fact = fact*i;
    }
    printf("%d", fact);
    return 0;
}