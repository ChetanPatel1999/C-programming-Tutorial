// pointer example in c
#include <stdio.h>
void main()
{
    int x;
    x = 12;
    int *ptr;
    ptr = &x;

    printf("value of x= %d\n", x);
    printf("value of &x= %d\n", &x);
    printf("value of ptr= %d\n", ptr);
    printf("value of *ptr= %d\n", *ptr);

    *ptr = 90;

    printf("after change value = %d\n", x);
    printf("after change value = %d\n", *ptr);

    printf("pointer value = %d\n", ptr);
    ptr++;
    printf("pointer value = %d", ptr);
}