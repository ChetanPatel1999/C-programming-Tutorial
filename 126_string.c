// wap to count string length.
#include <stdio.h>
void main()
{
    char name[] = "ram";
    printf("string = %s\n", name);
    int i, c = 0;
    for (i = 0; name[i] != '\0'; i++) // 12
    {
        c++;
    }
    printf("length of string = %d", c);
}