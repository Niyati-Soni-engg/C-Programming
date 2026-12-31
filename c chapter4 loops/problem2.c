#include <stdio.h>
int main()
{
    // multilication table of a number 10 in reversed form...
    int i, n;
    n = 10;
    for (i = n; i >= 1; i--)
    {
        printf("%d X %d = %d\n", n, i, n * i);
    }
    return 0;
}