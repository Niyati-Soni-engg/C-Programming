#include <stdio.h>
// creating 2 dimensional vector using structures...
struct vector
{
    int i;
    int j;
};
int main()
{
    struct vector v = {4, 2};
    printf("the value of vector is: %d i + %d j", v.i, v.j);
    return 0;
}