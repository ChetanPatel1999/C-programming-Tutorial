// wap to print a msg 5 times using recursion;
#include <stdio.h>
void fun()
{
    static int i = 1; // its run only once time in program
    printf("hello world institute\n");
    i++; //6
    if (i <= 5)
    {
        fun();
    }
    
}
void main()
{
    fun();
}