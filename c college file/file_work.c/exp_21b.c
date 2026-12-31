#include<stdio.h>
int main()
{
     //forming pattern...
    int n, i, j, k, ch;
    printf("enter number of rows: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        ch = 'A';
        for(k=n; k>=i; k--)
        {
            printf(" ");
        }
        for(j=1; j<=i; j++)
        {
            printf("%c", ch);
            ch++;
        }
        printf("\n");
    }
    return 0;
}