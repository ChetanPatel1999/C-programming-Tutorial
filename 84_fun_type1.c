// no return type, no parameter
#include <stdio.h>
void add()
{
    int a, b, c;
    printf("enter first num : ");
    scanf("%d", &a);
    printf("enter second num : ");
    scanf("%d", &b);
    c = a + b;
    printf("addition = %d\n", c);
}
void square()
{
    int num, s;
    printf("enter a num : ");
    scanf("%d", &num);
    s = num * num;
    printf("square of %d = %d\n", num, s);
}
void main()
{
    // add();
    square();
}