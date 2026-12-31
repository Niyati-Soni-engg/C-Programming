#include<stdio.h>
#include<string.h>
//encrypt a string by adding 1 to ascii value of character...
int main()
{
    char str[]= "hnr rgghrfhkn ruhn ughv eruh";
    for (int i=0; i<strlen(str); i++)
    {
        str[i]= str[i]+1;
    }
    printf("%s", str);
    return 0;
}