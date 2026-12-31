#include <stdio.h>
//writing a function and pass the value by call by reference...
void xyz(int *);
void xyz(int *i)
{
    *i = *i * 2;
}
int main()
{
    int i;
    i = 24;
    xyz(&i);
    printf("the value of variable is: %d ", i);
    return 0;
}