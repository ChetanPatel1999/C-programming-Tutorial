// call by value
#include<stdio.h>
void change(int x)
{
    x = x + 10;
    // changes only local copy
}
void main()
{
    int a = 5;
    change(a); // call by value
    printf("%d", a); // Output: 5
}