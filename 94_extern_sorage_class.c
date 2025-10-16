#include <stdio.h>
int g = 100; // global variable
void func()
{
    extern int g; // reference to global variable
    printf("g = %d\n", g);
}
int main()
{
    func();
    printf("g = %d\n", g);
    return 0;
}