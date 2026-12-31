#include<stdio.h>
int main()
{
    //reverse the n numbers in an array...
    int a[100], i, j, temp, n;
    printf("enter size of an array");
    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    j=i-1; //assigning j to last array element
    i=0;   //assigning i to first array element

    while (i<j)
    {
        temp= a[i];
        a[i]= a[j];
        a[j]= temp;
        i++;
        j--;
    }
    printf("result of an reverse array will be: ");
    for (i=0; i<n; i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}