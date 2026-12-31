#include <stdio.h>
#include <string.h>
int main()
// count the occurance of a given character in string...
/*{
    char c= 'n';
    int count=0;
    char str[]= "niyati soni";
    for(int i=0; i<strlen(str); i++)
    {
        if(str[i]== c)
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}*/

// take the character from the user and count the ocurance in string...
{
    char c;
    int count = 0;
    char str[] = "niyati soni";
    printf("enter the character: ");
    scanf("%c", &c);
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == c)
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}