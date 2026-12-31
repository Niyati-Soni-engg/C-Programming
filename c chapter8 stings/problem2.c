#include <stdio.h>
#include <string.h>
// write strlen function...

int str_len(char str[])
{
    int i = 0, count;
    char c = str[i];
    while (c != '\0')
    {
        c = str[i];
        i++;
    }
    count = i - 1;
    return count;
}

int main()
{
    char str[] = "niyati soni";
    printf("%d", str_len(str));
    return 0;
}