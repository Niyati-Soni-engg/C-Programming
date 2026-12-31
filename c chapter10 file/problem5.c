#include <stdio.h>
// program to modify file containing an integer to double its value...
int main()
{
    FILE *ptr;
    int num;
    ptr = fopen("int.txt", "r");
    fscanf(ptr, "%d", &num);
    fclose(ptr);

    ptr = fopen("int.txt", "w");
    fprintf(ptr, " %d", 2 * num);
    fclose(ptr);

    return 0;
}