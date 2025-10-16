//. Write a program to display odd number series.
#include <stdio.h>
void main()
{
    int i;
    printf("odd number serise : ");
    for (i = 1; i <= 20; i++) //6
    {
        if (i % 2 == 1)
        {
            printf("%d ", i); // 1 3 5
        }
    }
}