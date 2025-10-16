#include <stdio.h>
void main()
{
    FILE *ptr;
    char data[20];
    ptr = fopen("square.txt", "r");
    fscanf(ptr, "%s", data);
    printf("%s ", data);
    fscanf(ptr, "%s", data);
    printf("%s ", data);
    fclose(ptr);
}