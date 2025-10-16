//. Write a program to check given char is vowel or consonant.
#include <stdio.h>
void main()
{
    char ch;
    printf("enter a alphabet : ");
    scanf("%c", &ch); //d
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    {
        printf("alpha is vovle");
    }
    else
    {
        printf("alpha is consonent");
    }
}