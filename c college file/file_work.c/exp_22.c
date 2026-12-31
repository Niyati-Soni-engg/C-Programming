#include<stdio.h>
int main()
{
    //arithmatic using do while loop...
    float n1, n2, result;
    int opt;
    do
    {
       printf("enter first number: ");
       scanf("%f", &n1);
       printf("enter second number: ");
       scanf("%f", &n2);

       printf("\n...MAIN MENU...\n");
       printf("\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Exit\n");
       printf("Enter your choice...: ");
       scanf("%d",&opt);

       switch(opt)
       {
        case 1:
        result= n1 + n2;
        printf("addition of the given numbers are %.2f", result);
        break;
        case 2:
        result= n1 - n2;
        printf("subtraction of the given numbers are %.2f", result);
        break;
        case 3:
        result= n1 * n2;
        printf("multiplication of the given numbers are %.2f", result);
        break;
        case 4:
        result= n1 / n2;
        printf("division of the given numbers are %.2f", result);
        break;
        case 5:
        break;

        default:
        printf("\nerror!! you entered incorrect option.\n");
        break;
       }
    } while (opt!=5);
    return 0;
}