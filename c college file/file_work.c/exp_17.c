#include <stdio.h>
int main()
{
    //armstrong number...
    int result=0, remainder, num, n ;
    printf("enter the number: ");
    scanf("%d", &num);
    n=num;
    
    while (n!=0){
        remainder = n%10;
        result = result + remainder*remainder*remainder;
        n = n/10;
    }
    if(result == num){
        printf("the given number is an armstrong number.");
    }
    else{
        printf("the given number is not armstrong number.");
    }
    return 0;
}