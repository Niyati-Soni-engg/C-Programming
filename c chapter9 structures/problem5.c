#include <stdio.h>
// array of 5 complex numbers, displaying with display function, values taken by user...

typedef struct c
{
    int real;
    int imaginary;
} complex;
void display(complex c)
{
    printf("the value of complex number is: %d + %di", c.real, c.imaginary);
}
int main()
{
    complex c_arr[5];
    for (int i = 0; i < 5; i++)
    {
        printf("\nenter real part: \n");
        scanf("%d", &c_arr[i].real);
        printf("enter imaginary part: \n");
        scanf("%d", &c_arr[i].imaginary);
        display(c_arr[i]);
    }
    return 0;
}