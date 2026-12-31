#include<stdio.h>
//calculate sum and average of 2 no. ,use pointers...
int* sum(int a, int b){
    int sum = a+b;
    int*ptr = &sum;
    printf("the sum of integers is %d\n", sum);
    return ptr;
}

float* avg(int a, int b){
    float avg = (a+b)/2;
    float*ptr = &avg;
    printf("the average of integers is %f\n", avg);
    return ptr;
}

int main(){
    int x = 4;
    int y = 5;
    int* ptr1;
    float* ptr2;

    ptr1 = sum(x,y);
    ptr2 = avg(x,y);
    printf("the address of sum and avg is %u,%u\n", ptr1, ptr2);
    return 0;
}
