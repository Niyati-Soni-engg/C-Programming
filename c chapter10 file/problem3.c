#include <stdio.h>
// read a text file character by character, write the content twice in seperate file...
int main()
{
    char ch;
    FILE *ptr1;
    FILE *ptr2;
    ptr1 = fopen("niyati1.txt", "r");
    ptr2 = fopen("niyati2.txt", "a");
    while (1)
    {
        ch = fgetc(ptr1);
        if (ch == EOF)
        {
            break;
        }
        else
        {
            fprintf(ptr2, "%c", ch);
            fprintf(ptr2, "%c", ch);
            printf("%c", ch);
        }
    }
    return 0;
}