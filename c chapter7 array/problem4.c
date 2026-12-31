#include <stdio.h>
// write a function which reverses the array passed to it...
void array(int a[], int n)
{
    for(int i=0; i<n; i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");
}
void reverseArray(int a[], int n)
{
    int temp;
    for(int i=0; i<n/2; i++)
    {
        temp= a[i];
        a[i]= a[n-i-1];
        a[n-i-1]= temp;
    }
}
int main()
{
    int a[]= {1,2,3,4,5,6,7,8,9,10};
    array(a,10);
    reverseArray(a,10);
    array(a,10);
    return 0;
}