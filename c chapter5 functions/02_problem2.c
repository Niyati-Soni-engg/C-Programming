#include<stdio.h>
//function to convert celcius to fehrenheit...
float c2f(float);
float c2f(float c)
{
    return ((9*c)/5)+ 32.0;
}

int main()
{
    float c= 27;
    printf("if the value of celcius is %f the value of fehrenheit is %.2f", c, c2f(c));
    return 0;
}