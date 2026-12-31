#include<stdio.h>
int main()
{
    //forming pattern...
    int n, i, j, k;
    printf("enter number of rows: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        for(k=1; k<=n-1; k++)
        {
            printf(" ");
        }
        for(j=1; j<=i; j++)
        {
            printf("%d  ", j);
        }
        printf("\n");
    }
    return 0;
}