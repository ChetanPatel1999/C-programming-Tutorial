// strlen()
#include <stdio.h>
#include <string.h>
void main()
{
    char name[30];
    printf("enter string : ");
    gets(name);
    printf("name = %s\n", name);
    strrev(name);
    printf("name = %s\n", name);
}