// wap to print a 1 to 10 even number  using recursion;
#include <stdio.h>
void fun()
{
    static int i = 1;
    if (i % 2 == 0)
    {
        printf("%d\n", i);// 2 4
    }
    i++; // 4
    if (i <= 10)
    {
        fun();
    }
}
void main()
{
    fun();
}