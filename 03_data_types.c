#include <stdio.h>
void main()
{
    //%d is a integer formate specifier
    printf("age of person1 = %d\n", 56);
    printf("age of person2 = %d\n", 25);

    //%f is a float formate specifier
    printf("height of person1 = %f\n", 5.7);
    printf("height of person2 = %.1f\n", 6.1);

    //%c is a character formate specifier
    printf("gender of person1= %c\n", 'f');
    printf("gender of person2= %c\n", 'm');
}