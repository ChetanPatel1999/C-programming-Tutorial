// example of goto stmnt
#include <stdio.h>
void main()
{
    int i = 1;
start:
    printf("%d \n", i);// 1
    i++;//2
    if (i <= 5)
    {
        goto start;
    }
}