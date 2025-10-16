// Write a program to display 100 to 1 reverse number.
#include <stdio.h>
void main()
{
    int i = 100;
    while (i >= 1)
    {
        printf("%d ", i);//100 99 98
        i--;//98
    }
}