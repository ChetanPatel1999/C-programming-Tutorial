#include <stdio.h>
void main()
{
    register int i; // fast access variable
    for (i = 0; i < 5; i++)
    {
        printf("%d ", i);
    }
}