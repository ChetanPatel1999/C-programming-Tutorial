// Write a program to check given number is even or odd.
#include <stdio.h>
void main()
{
    int n;
    printf("enter a num : ");
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        printf("num is even ");
    }
    else
    {
        printf("num is odd");
    }
}