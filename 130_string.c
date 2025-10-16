// fgets():- its take input from user;
#include <stdio.h>
void main()
{
    char name[30];
    printf("enter string : ");
    fgets(name, 30, stdin);

    // printf("name = %s", name);
    fputs(name,stdout);
}