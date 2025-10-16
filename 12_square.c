// write a program to print square of given number.
#include <stdio.h>
void main()
{
    int num, square;
    printf("enter a number : ");
    scanf("%d", &num); //5
    square = num * num;
    printf("square of %d = %d ",num,square);
}