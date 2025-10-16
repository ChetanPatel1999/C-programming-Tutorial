// with return type, and with parameter
#include <stdio.h>
int add(int a, int b)
{
    int c;
    c = a + b;
    return c;
}
int square(int num)
{
    int s;
    s = num * num;
    return s;
}
void main()
{
    int res;
    res = add(10, 25);
    printf("addition = %d\n", res);

    printf("addition = %d\n", add(4, 21));

    printf("square = %d", square(8));
}