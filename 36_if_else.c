//  Write a program to accept a number from user and print if it is divisible by 5 .
#include <stdio.h>
void main()
{
    int n;
    printf("enter a num : ");
    scanf("%d", &n);//55
    if (n % 5 == 0)
    {
        printf("num is divisible by 5 ");
    }
    else
    {
        printf("num is not divisible by 5");
    }
}