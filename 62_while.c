// Write a program to display 1 to n numbers.
#include <stdio.h>
void main()
{
    int i = 1, n;
    printf("enter ending range : ");
    scanf("%d", &n); //30
    while (i <= n)
    {
        printf("%d ", i);
        i++;
    }
}