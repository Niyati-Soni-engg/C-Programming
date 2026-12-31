#include<stdio.h>
int main()
{
    int arr[100];
    int i,n;
    printf("enter the number: ");
    scanf("%d", &n);
    printf("\n");
    for (i =1; i <=10; i++)
    {
        arr[i]= n*(i);
        printf("the value of %d X %d = %d\n",n, i,arr[i]);
    }
    return 0;
}