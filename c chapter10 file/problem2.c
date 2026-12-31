#include <stdio.h>
int main()
{
    // write a table of given number and store in a file(textfile.txt)...
    FILE *pointer;
    int num = 6;
    pointer = fopen("textfile.txt", "w");
    for (int i = 1; i <= 10; i++)
    {
        fprintf(pointer, "%d", num * i);
        fprintf(pointer, "%c", '\n');
    }
    return 0;
}