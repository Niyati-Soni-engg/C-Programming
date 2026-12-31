#include <stdio.h>
#include <string.h>
int main()
{
    //take string as an input from user using%c and %s, and confirm that strings are equal...
    char str1[10], str2[10];
    int i;
    printf("enter first string using %%c:\n");
    for (i = 0; i < 10; i++)
    {
        scanf("%c", &str1[i]);
        if (str1[i] == '\n')
        {
            str1[i] = '\0';
            break;
        }
    }
    if(i==9)
    {
        str1[9]= '\0';
    }
    printf("enter second string using %%s:\n");
    scanf("%9s", str2);

    if (strcmp(str1, str2) == 0)
    {
        printf("strings are equal");
    }
    else
    {
        printf("strings are not equal");
    }
    return 0;
}