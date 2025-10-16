// strupr()
#include <stdio.h>
#include <string.h>
void main()
{
    char name1[30], name2[30];
    printf("enter string : ");
    gets(name1);
    printf("name = %s\n", name1);

    strcpy(name2, name1);

    printf("name = %s\n", name1);
    printf("name = %s\n", name2);
}