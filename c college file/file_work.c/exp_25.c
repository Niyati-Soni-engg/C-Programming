#include<stdio.h>
int main()
{
    //find max. and min. value...
    int a[1000], i, min, max, n;
    printf("enter size of an array: ");
    scanf("%d", &n);

    printf("ener elements in array: ");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    min= max= a[0];
    for(i=1; i<n; i++)
    {
        if(min>a[i])
           { min= a[i];}
        if(max<a[i])
            {max= a[i];}
    }
    printf("minimum of the array is: %d", min);
    printf("maximum of the array is: %d", max);
    return 0;
}