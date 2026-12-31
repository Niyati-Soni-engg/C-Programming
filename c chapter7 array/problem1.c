#include<stdio.h>
int main()
{
    //verify using pointer arithmatic that ptr+2 pointsto third element where ptr is pointer pointing to first element of array... 
    int arr[100] = {1,2,3,4,5,6,7,8,9,10};
    int*ptr = arr;
    printf("the value at address %p is %d", *ptr+2, *(ptr+2) );
    return 0;
}