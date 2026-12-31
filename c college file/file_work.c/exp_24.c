#include <stdio.h>
int main()
{
    //fimd number of positive, negative, and zero...
    int limit, num, positive=0, negative=0, zero=0;
    printf("enter limit: ");
    scanf("%d", &limit);
    printf("enter %d numbers.", limit);
    while (limit)
    {
        scanf("%d",&num);
        if(num>0)
        {
            positive++;
        }
        else if(num<0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
        limit--;
    }
    printf("\npositive numbers: %d\n", positive);
    printf("\nnegatve numbers: %d\n", negative);
    printf("\nzero numbers: %d\n", zero);
    return 0;
}