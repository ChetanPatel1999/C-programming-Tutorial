//. Write a program to takes a number as input and calculates the sum of its individual digits.
#include <stdio.h>
void main()
{
    int num, rem, sum = 0;
    printf("enter a num : ");
    scanf("%d", &num); //345
    while (num > 0)
    {
        rem = num % 10; //3
        sum = sum + rem;//12
        num = num / 10; //0
    }
    printf("sum of individual digit = %d", sum);//12
}