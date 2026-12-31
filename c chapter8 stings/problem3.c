#include <stdio.h>
#include <string.h>

// writing own function of strcpy...

int str_cpy(char source[], char target[])
{
    int i = 0;
    while (target[i] != 0)
    {
        source[i] = target[i];
        i++;
    }
    source[i] = '\0';
}
int main()
{
    char target[] = "niyati soni";
    char source[20];
    str_cpy(source, target);
    printf("copied string = %s", source);
    return 0;
}

// copying string simply using strcpy...
/*int main()
{
    char source[] = "niyati soni";
    char target[20];
    strcpy(target, source);
    printf("source string is %s\n", source);
    printf("target string is %s", target);
    return 0;
}*/