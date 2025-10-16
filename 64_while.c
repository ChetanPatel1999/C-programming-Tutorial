// wap to print table of given number.
#include <stdio.h>
void main()
{
    int i = 1, n;
    printf("enter number for table : ");
    scanf("%d", &n);
    while (i <= 10)
    {
        printf("%d \n", n * i);
        i++;
    }
}