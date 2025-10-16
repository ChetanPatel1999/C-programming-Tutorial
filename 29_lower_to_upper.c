// Write a program to convert lower char to upper char.
#include <stdio.h>
void main()
{
    char ch, res;
    printf("enter lower char : ");
    scanf("%c", &ch); // a
    res = ch - 32;
    printf("upper char = %c", res);
}