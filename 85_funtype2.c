// no return type, but with parameter
#include <stdio.h>
void add(int a, int b)
{
    int c;
    c = a + b;
    printf("addition = %d\n", c);
}
void square(int num)
{
    int s;
    s = num * num;
    printf("square of %d = %d\n", num, s);
}
void main()
{
    add(6, 10); // 6, 10 is argument
    add(4, 7);
    add(10, 25);
    square(5);
    square(6);
    square(3);
}