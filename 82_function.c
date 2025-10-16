// function example in c
#include <stdio.h>
void add() // function defination
{
    int a, b, c;
    printf("enter first num : ");
    scanf("%d", &a);
    printf("enter second num : ");
    scanf("%d", &b);
    c = a + b;
    printf("addition = %d\n", c);
}
void sub() // function defination
{
    int a, b, c;
    printf("enter first num : ");
    scanf("%d", &a);
    printf("enter second num : ");
    scanf("%d", &b);
    c = a - b;
    printf("subtraction = %d\n", c);
}
void main()
{
    printf("main function is start ...\n");
    sub();
    add(); // function calling
    printf("end main function");
}
