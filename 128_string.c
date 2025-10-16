// how take string from user.
#include <stdio.h>
void main()
{
    char name[30];
    printf("enter string : ");
    scanf("%[^\n]s", name); // 

    printf("name = %s", name);
}