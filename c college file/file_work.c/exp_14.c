#include <stdio.h>
int main()
{
    //fibonacci series...
    int i, n , t1=0, t2=1, next_term;
    printf("enter number of terms in series: ");
    scanf("%d", &n);
    printf("the required fibonacci series will be: ");
    
    for(i=1; i<=n ; i++){
        printf("%d,\t", t1);
        next_term = t1 +t2;
        t1 = t2;
        t2 = next_term;
    }
    return 0;
}