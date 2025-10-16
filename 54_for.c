// Write a program to display table of given number.
#include <stdio.h>
void main()
{
    int i, n;
    printf("enter a num : ");
    scanf("%d", &n);          // 4
    for (i = 1; i <= 10; i++) // 4
    {
        printf("%d * %d = %d\n", n, i, n * i);
    }
}
