// wap to take two number from user and display sum.
#include <stdio.h>
void main()
{
    float a, b, c;
    printf("enter value of a = ");
    scanf("%f", &a);
    printf("enter value of b = ");
    scanf("%f", &b);
    c = a + b;
    printf("sum of %.1f and %.1f = %.1f", a, b, c);
}