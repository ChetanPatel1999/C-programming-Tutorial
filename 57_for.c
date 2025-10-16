//. Write a program to display multiple of   7  between given range..
#include <stdio.h>
void main()
{
    int i;
    printf("multiple of 7  : ");
    for (i = 1; i <= 30; i++) // 6
    {
        if (i % 7 == 0)
        {
            printf("%d ", i); // 1 3 5
        }
    }
}