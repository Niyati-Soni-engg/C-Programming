#include<stdio.h>
//use of arrow -> operator in c...
typedef struct emp
{
    int salary;
    float score;
}employee;
int main()
{
    employee e1;
    employee* ptr= &e1;
    (*ptr).salary = 50;
    (*ptr).score= 43.7;

    /*ptr->salary= 50;
      ptr->score= 43.7;*/

    printf("the value of salary is %d and value of score is %.2f", ptr->salary, ptr->score);
    return 0;
}