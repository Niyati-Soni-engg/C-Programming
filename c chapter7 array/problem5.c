#include <stdio.h>
int count(int a[], int n)
{
    int positiveNum = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] >= 0)
        {
            positiveNum++;
        }
    }
    return positiveNum;
}
int main()
{
    int a[] = {1, 2, 3, -4, 0, -43, 3545, 9, -3, 21};
    printf("the number of positive integer is %d", count(a, 10));
    return 0;
}