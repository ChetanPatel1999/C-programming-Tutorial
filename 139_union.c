#include <stdio.h>
#include <string.h>
union Data
{
    int i;
    float f;
    char str[8];
};
void main()
{
    // printf("size of union = %d\n", sizeof(union Data));
    union Data d1;
    d1.i = 12;
    printf("Integer: %d\n", d1.i);

    strcpy(d1.str, "home");
    printf("String: %s\n", d1.str);


    d1.f = 67.78;
    printf("Float: %.2f\n", d1.f);

    
}