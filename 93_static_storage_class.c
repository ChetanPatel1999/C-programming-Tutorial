#include <stdio.h>
void demo()
{
    static int count = 0; // retains value
    count++; //1            // 1
    printf("%d \n", count);//1
}
int main()
{
    demo(); // 1
    demo(); // 2
    demo(); // 3
    return 0;
}