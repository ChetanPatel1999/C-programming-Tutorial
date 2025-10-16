// wap to print a msg 5 times using recursion;
#include <stdio.h>
int i = 1; // global variable
void fun()
{
    printf("hello world institute\n");
    i++; // 3
    if (i <= 5)
    {
        fun();
    }
}
void main()
{
    fun();
}