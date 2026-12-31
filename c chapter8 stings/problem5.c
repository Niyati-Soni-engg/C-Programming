#include<stdio.h>
#include<string.h>
//decrypt a string by subtaction 1 to the output of previous problem value of character...
int main()
{
    char str[]= "ios!shhisgilo!svio!vhiw!fsvi";
    for (int i=0; i<strlen(str); i++)
    {
        str[i]= str[i]-1;
    }
    printf("%s", str);
    return 0;
}    