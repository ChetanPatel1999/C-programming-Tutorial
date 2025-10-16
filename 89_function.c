// call by address/reference
#include<stdio.h>
void change(int *x)
{
    *x = *x + 10;
    // changes only local copy
}
void main()
{
    int a = 5;
    change(&a); // call by address
    printf("%d", a); // Output: 15
}