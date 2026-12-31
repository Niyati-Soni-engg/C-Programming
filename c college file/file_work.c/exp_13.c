# include <stdio.h>
int main()
{
    //factorial...
    int n, i;
    int long long fact;
    printf("finding the factorial of: \n");
    scanf("%d",&n);

    if (n<0){
        printf("factorial of negative number is invalid");
    }
    else {
        for (i=1; i<=n; ++i)
        {
            fact = fact*i;
        }
            printf("factorial of %d is %lld", n, fact);
    }
    return 0;
}