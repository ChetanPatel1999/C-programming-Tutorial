// wap to count o in given string.
#include <stdio.h>
void main()
{
    char name[] = "chetano is good boy";
    printf("string = %s\n", name);
    int i, c = 0;
    for (i = 0; name[i] != '\0'; i++) // 12
    {
        if (name[i] == 'o')
        {
            c++;
        }
    }
    printf("total o count = %d", c);
}