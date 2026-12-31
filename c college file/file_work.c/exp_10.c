#include <stdio.h>
int main()
{
    //students grades...
    int a, b, c, d, e, f, percentage;
    printf("enter marks of student in all subjects: \n");
    scanf("%d %d %d %d %d", &a ,&b, &c, &d, &e);

    percentage = (a+b+c+d+e)/5;

    if(percentage>=90)
    {
        printf("A");
    }
    else if(percentage>=80 && percentage<=90)
    {
        printf("B");
    }
    else if(percentage>=70 && percentage<=80)
    {
        printf("C");
    }
    else if(percentage>=50 && percentage<=70)
    {
        printf("D");
    }
    else if(percentage>=36 && percentage<=70)
    {
        printf("E");
    }
    else 
    {
        printf("F");
    }
    return 0;
}
