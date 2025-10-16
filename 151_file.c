// fgetc() :- read whole file using getc
#include <stdio.h>
void main()
{
    FILE *ptr;
    char data;
    ptr = fopen("square.txt", "r");
    printf("pointer position = %d\n", ftell(ptr));
    fseek(ptr, 10, SEEK_SET);
    printf("pointer position = %d\n", ftell(ptr));
    while (1)
    {
        data = fgetc(ptr);
        if (data == EOF)
        {
            break;
        }
        printf("%c", data);
    }
    printf("pointer position = %d\n", ftell(ptr));
    rewind(ptr);
    printf("pointer position = %d\n", ftell(ptr));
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