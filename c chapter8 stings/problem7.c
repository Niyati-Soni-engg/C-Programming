#include <stdio.h>
#include <string.h>
int main()
{
    // check whether the given character is present in the string or not...
    char c = 'd';
    int contain = 0;
    char str[] = "niyati";
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == c)
        {
            contain = 1;
            break;
        }
    }
    if (contain)
    {
        printf("Yes!!\n");
    }
    else
    {
        printf("No!!\n");
    }
    return 0;
}