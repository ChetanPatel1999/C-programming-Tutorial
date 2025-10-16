// fgetc() :- read whole file using getc
#include <stdio.h>
void main()
{
    FILE *ptr;
    char data;
    ptr = fopen("149_file.c", "r");
    while (1)
    {
        data = fgetc(ptr);
        if (data == EOF)
        {
            break;
        }
        printf("%c", data);
    }
    fclose(ptr);
}