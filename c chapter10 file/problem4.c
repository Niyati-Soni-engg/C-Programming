#include <stdio.h>
// take name and salary of 2 employee as input from user and write in a text file(employee.txt)...
int main()
{
    FILE *ptr;
    char name1[50], name2[50];
    int salary1, salary2;
    ptr = fopen("employee.txt", "w");
    printf("enter the name of first employee: ");
    scanf("%s", name1);
    printf("enter the salary of first employee: ");
    scanf("%d", &salary1);
    printf("enter the name of second employee: ");
    scanf("%s", name2);
    printf("enter the salary of second employee: ");
    scanf("%d", &salary2);

    fprintf(ptr, "%s", name1);
    fprintf(ptr, "%s", ", ");
    fprintf(ptr, "%d", salary1);
    fprintf(ptr, "%c", '\n');
    fprintf(ptr, "%s", name2);
    fprintf(ptr, "%s", ", ");
    fprintf(ptr, "%d", salary2);
    fprintf(ptr, "%c", '\n');

    return 0;
}