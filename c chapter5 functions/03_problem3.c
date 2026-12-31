#include<stdio.h>

float force(float);

float force(float m)
{
    return m* 9.8;
}

int main()
{
    int m = 6;
    printf("the force will be %.2f if the mass is %d", force(m), m);
    return 0;
}
