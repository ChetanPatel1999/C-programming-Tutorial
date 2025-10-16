// gets():- its take input from user;
#include <stdio.h>
void main()
{
    char name[30];
    printf("enter string : ");
    gets(name);

    // printf("name = %s", name);
    puts(name);
}