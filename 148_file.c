// fgetc() :- read sigle char from file
#include <stdio.h>
void main()
{
    FILE *ptr;
    char data;
    ptr = fopen("square.txt", "r");
    data = fgetc(ptr);
    printf("%c", data);

    data = fgetc(ptr);
    printf("%c", data);
    fclose(ptr);
}