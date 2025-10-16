// with return type, but no parameter
#include <stdio.h>
int add()
{
    int a, b, c;
    printf("enter  a = ");
    scanf("%d", &a);
    printf("enter  b = ");
    scanf("%d", &b);
    c = a + b;
    return c;
}
int square()
{
    int s, num;
    printf("enter a num : ");
    scanf("%d", &num);
    s = num * num;
    return s;
}
void main()
{
    int res;
    res = add();
    printf("addition = %d\n", res);

    printf("addition = %d\n", add());

    printf("square = %d", square());
}