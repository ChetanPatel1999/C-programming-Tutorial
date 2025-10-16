// wap to print reverse of given string.
#include <stdio.h>
void main()
{
    char name[30];
    printf("enter string : ");
    gets(name);
    printf("string = %s\n", name);
    int i, c = 0;
    for (i = 0; name[i] != '\0'; i++) // 12
    {
        c++;
    }

    printf("reverse string : ");
    for (i = (c - 1); i >= 0; i--) // 0
    {
        printf("%c", name[i]);
    }
}