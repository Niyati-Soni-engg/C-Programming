#include<stdio.h>
//take variable i, print address of i,pass this variable to function and print address...
void display(int*ptr)
{
    printf("address inside function %p\n",(void*)ptr);
}
int main()
{
    int i=4;
    int *ptr= &i;
    printf("the address is %p\n",(void*)&i);
    display(&i);
    return 0;
}